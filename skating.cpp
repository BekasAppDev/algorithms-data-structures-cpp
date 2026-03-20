#include<iostream>
using namespace std;
inline int max(int a, int b) {
	if (a >= b) return a;
	else return b;
}

int a[1000000];
int main() {
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int speed = a[n-1],best=0;

	for (int i = n-2; i >=0; i--) {
		speed +=a[i];
		best = max(best, speed);
	}
	cout << best << endl;
}
/*int main() {
	int n , speed = 0;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		speed += a[i];
	}
	int best = speed;
	for (int i = 0; i < n; i++) {
		speed -= a[i];
		best = max(best, speed);
	}
	cout << best << endl;
}*/