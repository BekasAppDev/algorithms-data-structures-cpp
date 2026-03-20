#include <iostream>
#include<vector>
#include<map>
#include<algorithm>
#include<set>
#include<string>

using namespace std;
int main()
{
    string word;
    map<char, int> count;
    map<char, set<string>> unique;
    map<char, string> inf, sup;

    while (cin >> word) {
        char initial = word[0];
        count[initial]++;
        unique[initial].insert(word);
        //inf
        if (word.length() < inf[initial].length() || inf[initial].empty() || (word.length() == inf[initial].length() && word < inf[initial])) {
            inf[initial]=word;
        }
        if (word.length() > sup[initial].length() || sup[initial].empty() || (word.length() == sup[initial].length() && word > sup[initial])) {
            sup[initial] = word;
        }
    }
    for (char initial = 'a'; initial < 'z'; initial++) {
        if (count[initial] == 0)continue;
        cout << initial << ": " << count[initial] << " words" << endl;
        cout << "unique: ";
        for (auto i : unique[initial]) {
            cout << i << " ";
        }
        cout << endl;
        cout << "smallest: " << inf[initial]<<endl;
        cout << "largest: " << sup[initial] << endl;
    }
}