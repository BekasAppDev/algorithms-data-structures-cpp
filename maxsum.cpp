#include<iostream>
using namespace std;
inline int max(int a, int b) {
	if (a >= b)return a;
	else return b;
}

int a[1000000];

int main() {
	int n, best = 0, sum = 0;
	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	for (int i = 0; i < n; i++) { 
		sum += a[i];
		if (sum <= 0)sum = 0;
	
     	best = max(best, sum);
	}

	cout << best << endl;
}