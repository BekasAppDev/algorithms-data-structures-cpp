#include <iostream>
#include<map>
#include<vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
    map<int, set<string>> length_x;

    string word;
    while (cin >> word) {
        length_x[word.length()].insert(word);
    }
    for (auto& pair : length_x) {
        cout << "length " << pair.first << ": ";
        for (const auto& word : pair.second) {
            std::cout << word << " ";
        }
        cout << endl;
    }
}
