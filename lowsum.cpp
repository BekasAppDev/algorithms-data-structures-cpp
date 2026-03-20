#include<iostream>
using namespace std;
inline int abs(int a) {
	if (a < 0) return -a;
	else return a;
}
int a[1000000];

int main() {
	int n, best = INT_MAX;
	cin >> n;
	
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int j = 0, k = n - 1; 
	
	for (int i = 0; i < n; i++) {
		if (abs(a[j] + a[k]) < abs(best)) best = a[j] + a[k];

		if (a[j] + a[k] > 0) {
			k--;
			if (j == k)k--; 
		}
		else if (a[j] + a[k] < 0) {
			j++;
			if (j == k)j++;
		}
		else break;
	}
	cout << best << endl;
}