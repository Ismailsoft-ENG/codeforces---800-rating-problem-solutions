
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    long long c, k;
    cin >> n >> c >> k;
    vector<long long> a(n);
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    for(int i = 0; i < n; i++)
    {
        if(a[i] > c)
        {
            break;
        }
        long long x = min(k, c - a[i]);
        a[i] += x;
        k -= x;
        c += a[i];
    }
    cout << c << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
    return 0;
}
