#include<iostream>
using namespace std;

inline int max(int a, int b) {
	if (a >= b)return a;
	else return b;
}

int a[10000000];

int main() {
	int n, best = 0;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int i = 0, j = n - 1;
	int sum1 = a[i], sum2 = a[j];

	while(i<j) {
		if (sum1 > sum2) {
			 j--;
			 sum2 += a[j];
		}
		else if (sum1 < sum2) {
			i++;
			sum1 += a[i];
		}
		else{
			best = max(best, sum1);
			i++;
			sum1 += a[i];
		}
	}
	cout << best << endl;
}
