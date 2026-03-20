#include<iostream>
using namespace std;
int a[1000000], r[10000000];
int main() {
	int n, best=INT_MAX;
	cin >> n;
	r[0] = 0;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		r[i] = r[i - 1] + a[i];
	}
	int i = 1, j = 2;
	while (j <= n && i<j) {
		int sum1 = r[i], sum2 = r[j] - r[i], sum3 = r[n] - r[j];

		if (sum3 > sum1 && sum3 > sum2) {
			best = min(best, sum3);
			j++;
		}
		else if (sum2 > sum1) {
			best = min(best, sum2);
			i++;
		}
		else {
			best = min(best, sum1);
			break;
		}
	}
    cout << best << endl;
}