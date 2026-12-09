
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int mn = INT_MAX;
    int ans = 0;

    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        mn = min(mn, x);
        ans += mn;
    }

    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }

    return 0;
}
