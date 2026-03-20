#include <algorithm>
#include <cstdio>
#include<iostream>
using namespace std;
int a[1000000];
int main() {

	int n, k;
	cin>> n >> k;
	
	for (int i = 0; i < n; ++i)
		cin>> a[i];

	
	int l = 0, r = 0, s = a[0];
	while (r + 1 < n && s < k) {
		r++;
		s += a[r];
	}

	if (r == n - 1 && s < k) { 
		printf("0\n");
		return 0;
	}

	int res = r - l + 1;
	while (l < n - 1) {
		s -= a[++l];
		while (r + 1 < n && s < k)
			s += a[++r]; 
		if (s >= k) res = min(res, r - l);
	}

	printf("%d\n", res);


	return 0;
}