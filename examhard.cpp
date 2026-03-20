#include <iostream>
#include <algorithm>
#include <string>
#include <vector>

using namespace std;

int main() {
    char c;
    string word = "";
    vector<vector<string>> line(1);  
    int linecount = 0;
    int wordcount = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n') {
            if (!word.empty()) {
                if (line.size() <= linecount) {
                    line.push_back(vector<string>()); 
                }
                line[linecount].push_back(word); 
                word = "";
                wordcount++;
            }
            if (c == '\n') {
                linecount++;
                wordcount = 0;  
                line.push_back(vector<string>());  
            }
        }
        else {
            word += c;
        }
    }

    for (int i = 2; i < line.size(); ++i) {
        if (!line[i].empty() && !line[i - 2].empty() &&
            find(line[i].begin(), line[i].end(), line[i - 2][0]) != line[i].end()) {
            cout << line[i - 2][0] << endl;  
        }
    }
}
