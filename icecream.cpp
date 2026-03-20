#include<iostream>
using namespace std;

int a[1000000];
int main() {
	int n, k, best=0;
	cin >> n >> k;

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int i = 0,  j = 1;
	while(j<n) {
		if (a[j]-a[i] <= 2 * k) {
			j++;
			best = max(best, j - i);
		}
		else i++;
	}
	cout << best << endl;
}