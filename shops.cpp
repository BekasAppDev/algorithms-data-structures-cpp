#include<iostream>  
using namespace std;

int a[2000002];
int ksum[2000002];
int maxsr[2000002];

int main()
{
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < k; i++)
        ksum[0] += a[i];
    for (int i = 0; i < n - k; i++)
        ksum[i + 1] = ksum[i] + a[i + k] - a[i];

    maxsr[n - k] = ksum[n - k];
    for (int i = n - k - 1; i >= 0; i--)
        maxsr[i] = max(ksum[i], maxsr[i + 1]);
    int ans = 0;
    for (int i = 0; i <= n - k; i++)
        ans = max(ans, ksum[i] + maxsr[i + k]);
    cout << ans << endl;
}