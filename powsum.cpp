#include<iostream>
using namespace std;

int main() {

	int n, num, sum, raised[10], loc[8];
	cin >> n;

	for (int i = 0; i < 10; i++) {
		raised[i] = pow(i, n);
	}

	for (int j = 0; j < 8; j++) {
		loc[j] = pow(10, j);
	}

	for (int d7 = 0; d7 < 10; d7++) {
		for (int d6 = 0; d6< 10; d6++) {
			for (int d5 = 0; d5 < 10; d5++) {
				for (int d4 = 0; d4 < 10; d4++) {
					for (int d3 = 0; d3 < 10; d3++) {
						for (int d2 = 0; d2 < 10; d2++) {
							for (int d1 = 0; d1 < 10; d1++) {
								for (int d0 = 0; d0 < 10; d0++) {
									num = d7 * loc[7] + d6 * loc[6] + d5 * loc[5] + d4 * loc[4] + d3 * loc[3] + d2 * loc[2] + d1 * loc[1] + d0 * loc[0];
									sum = raised[d7] + raised[d6] + raised[d5] + raised[d4] + raised[d3] + raised[d2] + raised[d1] + raised[d0];

									if (num == sum) { cout << num << endl; }
								}
							}
						}
					}
				}
			}
		}
    }

}