#include<iostream>
using namespace std;

inline int max(int a, int b) {
	if (a >= b)return a;
	else return b;
}

int a[1000000],r[1000000];

int main() {
	int n, best = 0;
	cin >> n;
	r[0] = 0;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		r[i] = r[i - 1] + a[i];
	}
	int i = 1, j = 3;
	while (i < j && j <= n) {
		if (a[i] + a[j] == r[j] - r[i]) {
			best = j;
			i++;
		}
		else if (a[i] + a[j] > r[j] - r[i])j++;
		else i++;
	}
	
	cout << best << endl;
}