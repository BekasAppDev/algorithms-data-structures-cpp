#include <iostream>
using namespace std;

int fact(int n) {
    if (n == 0) return 1;
    else return fact(n - 1) * n;
}

int fab(int n) {
    if (n == 0 || n == 1) return n;
    else return fab(n - 1) + fab(n - 2);
}

int gcd(int a, int b) {
    while (a > 0 && b > 0) {
        if (a > b) a = a % b;
        else b = b % a;
    }
    return a + b;
}

int main()
{
    
}



