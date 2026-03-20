#include<iostream>

using namespace std;

int a[1000000];

int main() {
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int best = 0;
	int current = 0, minimum = INT_MAX;

	for (int i = 0; i < n; i++) {
		current += a[i];
		if (current < minimum) {
			minimum = current;
			best = i + 1;
		}
	}

	if (current < 0)cout << 0 << endl;
	else cout << best + 1 << endl;
}