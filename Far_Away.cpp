
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    long long m;
    cin >> n >> m;
    long long sum = 0;
    for(int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;
        long long d1 = x - 1;
        long long d2 = m - x;
        sum += max(d1, d2);
    }
    cout << sum << '\n';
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
