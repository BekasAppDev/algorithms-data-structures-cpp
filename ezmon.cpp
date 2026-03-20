#include<iostream>
using namespace std;

int main() {
	int c;
	while ((c = getchar()) != '\n') {
		if (islower(c)) {
			printf("%c", toupper(c));
		}
		else if (isupper(c)) {
			printf("%c", tolower(c));
		}
		else printf("%c", c);
	}
}
