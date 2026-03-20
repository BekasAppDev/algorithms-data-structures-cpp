#include<iostream>
using namespace std;
int min(int a, int b) {
	if (a <= b) return a;
	else return b;
}
int a[3000000];
int main() {
	int n,best=INT_MAX;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int sum = 0;
	for (int i = 0; i < n; i++) {
		sum += a[i];
		if (sum % a[i] == 0) best = min(a[i], best);
	}
	cout << best << endl;
}