#include<iostream>
using namespace std;

int n, b, lsb;

int main() {
	cin >> n >> b;
	lsb = n % b;
	while (n >= b) {
		n /= b;
	}
	cout << lsb + n << endl;

}