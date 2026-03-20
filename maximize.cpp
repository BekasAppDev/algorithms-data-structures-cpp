#include<iostream>
using namespace std;

int a[1000000];

int main() {
	int n,best=INT_MIN;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int i = 0, j = n - 1;
	while (i < j) {
		best = max(best, min(a[i], a[j]) * (j - i + 1));

		if (a[i] >= a[j]) {
			j--;
		}
		else i++;
	}
	
	cout << best << endl;
}
