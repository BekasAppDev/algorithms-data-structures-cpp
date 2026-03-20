#include<iostream>
using namespace std;

int a[100000];

int main() {
	int n , best=0; 
	cin >> n;
	for (int i = 0; i < n; i++) cin >> a[i];

	int i = 0, j = 1;
	while (j < n) {
		int temp = i;
		if (a[j] - a[i] > j - i) i = j;
		best = max(best, a[j] + a[temp] + j - temp);
		j++;
	}
	cout << best << endl;
}