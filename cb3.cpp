#include<iostream>
#include<cmath>
using namespace std;
int cubic[1001];
int main() {
	int n;
	cin >> n;
	for (int i = 0; i <= 1000; i++) {
		cubic[i] = pow(i, 3);
	}
	for (int i = 0; i < n;i++) {
		int num;
		cin >> num;
		int count = 0;
		for (int j = 0; cubic[j] <= num; j++) {
			for (int k = j; cubic[j] + cubic[k] <= num; k++) {
				int target = num - cubic[j] - cubic[k];
				int left = k, right = 1000, mid;
				while (left <= right) {
					mid = left + (right - left) / 2;
					if (cubic[mid] == target) {
						count++;
						break;
					}
					if (cubic[mid] < target) {
						left = mid + 1;
					}
					else {
						right = mid - 1;
					}
				}
			}
		}
		cout << count <<endl;
	}
}
