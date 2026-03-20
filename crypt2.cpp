#include<iostream>
#include<string>
#include<cstdio>
using namespace std;

bool rep(string meta) {
	for (int i = 0; i < 26; ++i) {
		for (int j = i + 1; j < 26; ++j) {
			if (meta[i] == meta[j]) {
				return true;
			}
		}
	}
	return false;
}

bool isValid(string meta) {

	if (meta.length() != 26) {
		return 0;
	}

	for (int i = 0; i < 26; i++) {

		if (meta[i] < 'a' || meta[i] > 'z' || rep(meta)) {
			return 0;
		}
	}

	return 1;
}

void encrypt(int c, string meta) {
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
		if (c >= 'a' && c <= 'z') {
			int index = c - 'a';
			cout << meta[index];
		}
		else {
			int index = c - 'A'; 
			printf("%c", toupper(meta[index]));
		}
	}
	else printf( "%c", c);
}

int Find(int c, string meta) {
	for (int i = 0; i < 26; i++) {
		if (meta[i] == c)return i;
	}
    return 0;
}
int main() {
	string meta, ctrl;
	getline(cin, meta); 
	
	if (isValid(meta)) {
		getline(cin, ctrl);
		int c;
		if (ctrl[0] != 'd') {

			while ((c = getchar()) != EOF) {
				encrypt(c,meta);
			}
		}
		else {
			string dmeta;
			for (char c = 'a'; c <= 'z'; c++) {
				int index = Find(c,meta);
				dmeta += 'a' + index;  
			}

			while ((c = getchar()) != EOF) {
				encrypt(c,dmeta);
			}
		}
	}
	else {
		cout << "error" << endl;
	}
}