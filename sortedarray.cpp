#include<iostream>
using namespace std;

int a[1000000];

int main() {
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int count=n,length = 1; 
	for (int i = 1; i < n; ++i) {
		if (a[i] > a[i - 1]) {
			length++;
		}
		else {
			count += (length * (length - 1)) / 2; 
			length = 1; 
		}
	}

	count += (length * (length - 1)) / 2;

	cout << count << endl;
}
