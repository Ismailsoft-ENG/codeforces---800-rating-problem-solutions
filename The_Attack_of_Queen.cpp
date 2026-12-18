
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long n, x, y;
    cin >> n >> x >> y;
    long long ans = 0;
    ans += n - 1;
    ans += n - 1;
    ans += min(x - 1, y - 1);
    ans += min(n - x, n - y);
    ans += min(x - 1, n - y);
    ans += min(n - x, y - 1);

    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
