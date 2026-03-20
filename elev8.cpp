#include<iostream>
#include<algorithm>
using namespace std;
inline int min(int a, int b) {
	if (a <= b)return a;
	else return b;
}
int a[1000000];

int main() {
	int n, b, count =0;
	cin >> n>> b;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a, a + n);

	int i = 0, j = n - 1;
	while (i <= j) {
		if (a[i] + a[j] <= b) {
			count++;
			i++;
			j--;
		}
		else {
			count ++;
			j--;
		}
	}
	cout << count << endl;
}