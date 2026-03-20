#include<iostream>

using namespace std;
int a[1000000], b[1000000];

int main() {
	int n,x;
	cin >> n>> x;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < n; i++) {
		b[i] = a[(i + x) % n];
		cout << b[i] <<" ";
	}
	
}