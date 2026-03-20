#include<iostream>
using namespace std;

char firstNonRepeatedChar(const std::string& str) {
    int charCount[256];
    for (int i = 0; i < 256; i++)charCount[i] = 0;

    for (char c : str) {
        charCount[static_cast<unsigned char>(c)]++;
    }

    for (char c : str) {
        if (charCount[static_cast<unsigned char>(c)] == 1) {
            return c;
        }
    }

    return '\0'; 
}
int main() {
    string input;
    cin >> input;

    char result = firstNonRepeatedChar(input);
    if (result != '\0') {
        cout << result << endl;
    }
    else {
        cout << "-_-" << endl;
    }
    return 0;
}