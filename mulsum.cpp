#include<iostream>
using namespace std;
inline int max(int a , int b) {
	if (a >= b)return a;
	else return b;
}

int a[100000], r[100000];

int main() {
	int n, m, sum = 0, best = 0;
	cin >> n >> m;
	fill(r, r + m, -1); 
	r[0] = 0; 
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		sum += a[i];
		int k = sum % m;
		 
		if (r[k] != -1 ) {
			best = max(best, sum - r[k]);
		}
		else { 
			r[k] = sum; 
		}
	}
	cout << best << endl;
}