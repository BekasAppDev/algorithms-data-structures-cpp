#include <iostream>
#include<set>
using namespace std;

int main() {
	set<int> seen;
	int duplicates=0;
	int x;

	while (cin >> x) {
		if (seen.find(x) == seen.end()) {
			seen.insert(x);
		}
		else {
			cout <<"DUPLICATE #"<< ++duplicates << ": " << x << endl;
		}
	}
	if (duplicates == 0)cout << "NO DUPLICATES" << endl;

}
