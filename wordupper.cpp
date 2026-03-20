#include<iostream>
#include<string>
#include<cstdio>
using namespace std;

int main() {
	int c;
	string word = "";
	while ((c = getchar()) != EOF) {
		if (c != '\n' && c != ' ') {
			word += (char)c;
		}
		else { 
			if (word.length() % 2 == 0) {
				for (int i = 0; i < word.length(); i++) {
					word[i] = toupper(word[i]);
				}
			}
			cout << word;
			word = "";
			printf("%c", c);
		}
	}
}