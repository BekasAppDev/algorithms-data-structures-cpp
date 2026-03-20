#include<fstream>
#include <iostream>
#include<map>
#include<set>

using namespace std;

int main() {
	int not_found=0;
	map<string, int> counter;
	string word;
	string words[9] = { "alpha","bravo", "charlie","delta","echo","november", "uniform","sierra","mike"};
	for (int i = 0; i < 9;i++) {
		counter[words[i]] = 0;
	}
	while (cin >> word) {
		auto it = counter.find(word);
		if (it == counter.end())not_found++;
		else counter[word]++;
	}

	for (const auto& pair : counter) {
		cout << pair.first << " " << pair.second << endl;
	}

	cout << not_found << endl;
}