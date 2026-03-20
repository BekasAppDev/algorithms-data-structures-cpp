#include<iostream>
using namespace std;

int a[100000];

inline void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}
int main() {
    int n, count = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];

    }
    int index = 0;
    while (index < n - 1) {
        if (index > 0 && a[index - 1] > 0 && a[index] < 0) {
            swap(a[index], a[index - 1]);
            count++;
            index--;
        }
        else index++;
    }
    cout << count << endl << a[0] << endl << a[n - 1] << endl;
}