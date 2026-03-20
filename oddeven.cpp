#include<iostream>
using namespace std;

inline int max(int a, int b) {
	if (a >= b)return a;
	else return b;
}
const int MAX = 1000000;
int a[MAX],psa[MAX + 1],seen[2* MAX];
int main() {
	int n, best = 0;
	cin >> n;
	psa[0] = 0;
	seen[MAX] = 0;
	for (int i = 1; i <= n; i++) {
		int temp;
		cin >> temp;

		if (temp % 2 == 0)a[i] = 1;
		else a[i] = -1;

		psa[i] = psa[i - 1] + a[i];
		
		if (seen[psa[i] + MAX] == 0 && psa[i] != 0) {
			seen[psa[i] + MAX] = i;
		}
		else {
			best = max(best, i - seen[psa[i] + MAX]);
		}
	}
	cout << best << endl;
}