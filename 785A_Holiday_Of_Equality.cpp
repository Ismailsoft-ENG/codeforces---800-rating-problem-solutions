
#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int a[n];
    int mx = 0, sum = 0;
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
        mx = max(mx, a[i]);
        sum += a[i];
    }
    int ans = (mx * n) - sum;
    cout << ans << endl;
    return 0;
}
