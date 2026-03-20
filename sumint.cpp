#include<iostream>
using namespace std;
int a[2000000];
int main() {
	int n, k;
	long long int count = 0;
	cin >> n >> k;
	
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int j = 0, sum=0;
	for (int i = 0; i < n; i++) {

		while (j < n && sum + a[j]<=k) sum+=a[j++];
		count += j - i;
		sum -= a[i];
	}
	cout << count << endl;
}