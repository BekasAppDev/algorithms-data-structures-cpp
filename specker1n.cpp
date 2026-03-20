#include<iostream>
#include<stdexcept>
using namespace std;

class Move {
public:
	Move(int sh, int sc, int th, int tc) {
		sourceHeap = sh;
		sourceCoins = sc;
		targetHeap = th;
		targetCoins = tc;
	}
	int getSource() const {
		return sourceHeap;
	}
	int getSourceCoins() const {
		return sourceCoins;
	}
	int getTarget() const {
		return targetHeap;
	}
	int getTargetCoins() const {
		return targetCoins;
	}
	friend ostream& operator << (ostream& out, const Move& move) {
		if (move.getTargetCoins() > 0) {
			out << "takes " << move.getSourceCoins() << " coins from heap " << move.getSource() << " and puts " << move.getTargetCoins() << " coins to heap " << move.getTarget();
		}
		else {
			out << "takes " << move.getSourceCoins() << " coins from heap " << move.getSource() << " and puts nothing";
		}
		return out;
	}
	
private:

	int sourceHeap, sourceCoins, targetHeap, targetCoins;
};

class State {
public:
	 State(int h, const int c[], int n) {
		heaps = h;
		coins = new int [heaps];
		players=n;
		playing = 0;
		for (int i = 0; i < heaps; i++) {
			coins[i] = c[i];
		}
	 }
	 ~State() {
		delete[] coins;
	 }
	 void next(const Move& move) throw(logic_error) {
		 if ((move.getSource() < 0 || move.getSource() >= heaps) || (move.getTarget() < 0 || move.getTarget() >= heaps)) {
			 throw logic_error("invalid heap value");
		 }
		 else if (move.getSourceCoins() < 1 || move.getTargetCoins() < 0 || move.getSourceCoins() <= move.getTargetCoins() || move.getSourceCoins() > getCoins(move.getSource())) {
			 throw logic_error("invalid move");
		 }
		 else {
			 coins[move.getSource()] -= move.getSourceCoins();
			 coins[move.getTarget()] += move.getTargetCoins();

			 if (playing == players - 1) playing = 0;
			 else playing++;
		 }
	 }
	 bool winning() const {
		 for (int i = 0; i < heaps; i++) {
			 if (coins[i] != 0)return false;
		 }
		 return true;
	 }
	 int getHeaps() const {
		 return heaps;
	 }
	 int getCoins(int h) const throw(logic_error) {
		 if (h < 0 || h >= heaps) throw logic_error("invalid heap");
		 else {
			 return coins[h];
		 }
	 }
	 int getPlayers() const {
		 return players;
	 }
	 int getPlaying() const {
		 return playing;
	 }
	 friend ostream& operator << (ostream& out, const State& state) {
		 for (int i = 0; i < state.getHeaps(); i++) {
			 if (i < state.getHeaps() - 1) out << state.getCoins(i) << ", ";
			 else out << state.getCoins(i) << " ";
		 }
		 out << "with " << state.getPlaying() << "/" << state.getPlayers() << " playing next";
		 return out;
	 }
	
private:
	int heaps;
	int* coins;
	int players;
	int playing;
};

class Player {
public:
	Player(const string& n) {
		name = n;
	}
	virtual ~Player() {
		name.clear();
	}
	virtual const string& getType() const = 0;
	virtual Move play(const State& s) = 0;
	friend ostream& operator << (ostream& out, const Player& player) {
		out << player.getType() << " player " << player.name;
		return out;
	}

protected:
	string name;
};

class GreedyPlayer : public Player {
public:
	GreedyPlayer(const string& n) : Player(n) {
		type = "Greedy";
	}
	virtual const string& getType() const override {
		return type;
	}
	virtual Move play(const State& s) override {
		int target = 0;
		for (int i = 0; i < s.getHeaps(); i++) {
			if (s.getCoins(i) > s.getCoins(target)) {
				target = i;
			}
		}
		return Move(target, s.getCoins(target), 0, 0);
	}
private:
	string type;
};

class SpartanPlayer : public Player {
public:
	SpartanPlayer(const string& n) : Player(n) {
		type = "Spartan";
	}
	virtual const string& getType() const override {
		return type;
	}
	virtual Move play(const State& s) override {
		int target = 0;
		for (int i = 0; i < s.getHeaps(); i++) {
			if (s.getCoins(i) > s.getCoins(target)) {
				target = i;
			}
		}
		return Move(target,1,0,0);
	}
private:
	string type;
};

class SneakyPlayer : public Player {
public:
	SneakyPlayer(const string& n) : Player(n) {
		type = "Sneaky";
	}
	virtual const string& getType() const override {
		return type;
	}
	virtual Move play(const State& s) override {
		int start = 0;
		while (s.getCoins(start) == 0) start++; 

		int target = start;
		for (int i = 0; i < s.getHeaps(); i++) {
			if (s.getCoins(i) != 0 && s.getCoins(i) < s.getCoins(target)) {
				target = i;
			}
		}
		return Move(target, s.getCoins(target), 0, 0);
	}
private:
	string type;
};

class RighteousPlayer : public Player {
public:
	RighteousPlayer(const string& n) : Player(n) {
		type = "Righteous";
	}
	virtual const string& getType() const override {
		return type;
	}
	virtual Move play(const State& s) override {
		int target = 0, leastcoins=0, c;
		for (int i = 0; i < s.getHeaps(); i++) {
			if (s.getCoins(i) > s.getCoins(target)) {
				target = i;
			}
			if (s.getCoins(i) < s.getCoins(leastcoins)) {
				leastcoins = i;
			}
		}

		if (s.getCoins(target) % 2 == 0)c = s.getCoins(target) / 2;
		else c = s.getCoins(target) / 2 + 1;
		return Move(target, c, leastcoins, c - 1);
	}
private:
	string type;
};

class Game {
 public:
	 Game(int heaps, int players) {
		 maxHeaps = heaps;
		 maxPlayers = players;
		 countHeaps = 0;
		 countPlayers = 0;
		 Heaps = new int [maxHeaps];
		 Players = new Player * [maxPlayers];
	 }
	 ~Game() {
		 delete[] Heaps;
		 delete[] Players;
	 }
	 void addHeap(int coins) throw(logic_error) {
		 if (coins < 0)throw logic_error("invalid coin value");
		 else if(countHeaps==maxHeaps)throw logic_error("maximum number of heaps reached");
		 else {
			 Heaps[countHeaps] = coins;
			 countHeaps++;
		 }
	 }
	 void addPlayer(Player* player) throw(logic_error) {
		 if (countPlayers == maxPlayers)throw logic_error("maximum number of players reached");
		 else {
			 Players[countPlayers] = player;
			 countPlayers++;
		 }
	 }
	 void play(ostream& out) throw(logic_error) {
		 if (countHeaps != maxHeaps || countPlayers != maxPlayers) {
			 throw logic_error("game conditions uninitialized");
		 }
		 else {
			 State state(maxHeaps, Heaps, maxPlayers);
			 while(state.winning() != 1){
				 out << "State: " << state << endl;
				 out << *getPlayer(state.getPlaying()) << " " << Players[state.getPlaying()]->play(state) << endl;
				 state.next(Players[state.getPlaying()]->play(state));
			 }
			 out << "State: " << state << endl;
			 int winner;
			 if (state.getPlaying() == 0) winner = maxPlayers - 1;
			 else winner = state.getPlaying() - 1;
			 out << *Players[winner] << " wins" << endl;
		 }
	 }
	 int getPlayers() const {
		 return maxPlayers;
	 }
	 const Player* getPlayer(int p) const throw(logic_error) {
		 if (p < 0 || p >= maxPlayers)throw logic_error("invalid player position");
		 else {
			 return Players[p];
		 }
	 }

private: 
	int maxHeaps,countHeaps;
	int maxPlayers, countPlayers;
	int* Heaps;
	Player** Players;
};

