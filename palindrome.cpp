#include <iostream>
#include <string>
using namespace std;


bool isPalindrome(const string& str) {
    
    int i = 0;
    int j = str.length() - 1;
    while (i < j) {
        if (str[i] != str[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main() {
    int n , yescount=0;
    cin >> n;
    cin.ignore();
    
    
    for (int rep = 0; rep < n; rep++) {
        string input; 
        getline(cin, input); 

        if (input.length() > 20) {
            cout << "error" << endl;
            continue;
        }
        else if (input == " ") {
            cout << "empty" << endl;
            continue;
        }
        else if (isPalindrome(input)) { 
            cout << "yes" << endl; 
            yescount++;
        }
        else {
            cout << "no" << endl; 
        }
    }

    //  missing percentage pzhelp command
    
}


