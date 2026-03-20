#include<iostream>
using namespace std;

bool isMagic (int a[150][150], int n) {
    int magicSum = n * (n * n + 1) / 2 -n;

    //contains elements from 0 to n^2 -1 
    bool found[150 * 150] ={0};
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            
            if (a[i][j] < 0 || a[i][j] > n * n - 1 || found[a[i][j]]) {
                return 0;
            }

            found[a[i][j]] = 1;
        }
    }


    //rows & columns
    for (int i = 0; i < n; i++) {
        int rowSum = 0, colSum = 0;
        for (int j = 0; j < n; j++) {
            rowSum += a[i][j];
            colSum += a[j][i];
        }
        if (rowSum != magicSum || colSum != magicSum) {
            return 0;
        }
    }

    //first diagonal
    int Diag1Sum = 0;
    for (int i = 0; i < n; i++) {
        Diag1Sum += a[i][i];
    }
    if (Diag1Sum != magicSum) {
        return 0;
    }

    //second diagonal
    int Diag2Sum = 0;
    for (int i = 0; i < n; i++) {
        Diag2Sum += a[i][n - 1 - i];
    }
    if (Diag2Sum != magicSum) {
        return 0;
    }

    return 1;
}

int main() {
	int n, a[150][150];
	cin >> n;
 
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}

    if (isMagic(a, n)) {
        cout << "yes" << endl;
    }
    else cout << "no" << endl;
    
}