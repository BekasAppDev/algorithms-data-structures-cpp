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

int main() {
	string meta;
	getline(cin, meta);

	if (isValid(meta)) {
		int c;
		while ((c = getchar()) != EOF) {
			switch (c) {
			case 'a':printf("%c", meta[0]);  break;
			case 'b':printf("%c", meta[1]);  break;
			case 'c':printf("%c", meta[2]);  break;
			case 'd':printf("%c", meta[3]);  break;
			case 'e':printf("%c", meta[4]);  break;
			case 'f':printf("%c", meta[5]);  break;
			case 'g':printf("%c", meta[6]);  break;
			case 'h':printf("%c", meta[7]);  break;
			case 'i':printf("%c", meta[8]);  break;
			case 'j':printf("%c", meta[9]);  break;
			case 'k':printf("%c", meta[10]); break;
			case 'l':printf("%c", meta[11]); break;
			case 'm':printf("%c", meta[12]); break;
			case 'n':printf("%c", meta[13]); break;
			case 'o':printf("%c", meta[14]); break;
			case 'p':printf("%c", meta[15]); break;
			case 'q':printf("%c", meta[16]); break;
			case 'r':printf("%c", meta[17]); break;
			case 's':printf("%c", meta[18]); break;
			case 't':printf("%c", meta[19]); break;
			case 'u':printf("%c", meta[20]); break;
			case 'v':printf("%c", meta[21]); break;
			case 'w':printf("%c", meta[22]); break;
			case 'x':printf("%c", meta[23]); break;
			case 'y':printf("%c", meta[24]); break;
			case 'z':printf("%c", meta[25]); break;
			case 'A':printf("%c", toupper(meta[0]));   break;
			case 'B':printf("%c", toupper(meta[1]));   break;
			case 'C':printf("%c", toupper(meta[2]));   break;
			case 'D':printf("%c", toupper(meta[3]));   break;
			case 'E':printf("%c", toupper(meta[4]));   break;
			case 'F':printf("%c", toupper(meta[5]));   break;
			case 'G':printf("%c", toupper(meta[6]));   break;
			case 'H':printf("%c", toupper(meta[7]));   break;
			case 'I':printf("%c", toupper(meta[8]));   break;
			case 'J':printf("%c", toupper(meta[9]));   break;
			case 'K':printf("%c", toupper(meta[10]));  break;
			case 'L':printf("%c", toupper(meta[11]));  break;
			case 'M':printf("%c", toupper(meta[12]));  break;
			case 'N':printf("%c", toupper(meta[13]));  break;
			case 'O':printf("%c", toupper(meta[14]));  break;
			case 'P':printf("%c", toupper(meta[15]));  break;
			case 'Q':printf("%c", toupper(meta[16]));  break;
			case 'R':printf("%c", toupper(meta[17]));  break;
			case 'S':printf("%c", toupper(meta[18]));  break;
			case 'T':printf("%c", toupper(meta[19]));  break;
			case 'U':printf("%c", toupper(meta[20]));  break;
			case 'V':printf("%c", toupper(meta[21]));  break;
			case 'W':printf("%c", toupper(meta[22]));  break;
			case 'X':printf("%c", toupper(meta[23]));  break;
			case 'Y':printf("%c", toupper(meta[24]));  break;
			case 'Z':printf("%c", toupper(meta[25]));  break;
			default:printf("%c", c);        break;
			}

		}

	}
	else {
		cout << "error" << endl;
	}

}