#include <iostream>
#include <string>
#include <map>
#include <set>
#include<vector>
using namespace std;

int main(){
	int n;
	int dups = 0;
	set<int> seen;

	while (cin >> n) {
		if (seen.find(n) == seen.end()) {
			seen.insert(n);
		}
		else {
			cout << "DUPLICATE #" << ++dups <<": "<<n<<  endl;
		}
	}
	if (dups == 0)cout << "NO DUPLICATES" << endl;
}
