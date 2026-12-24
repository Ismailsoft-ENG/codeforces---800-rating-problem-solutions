
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    int zero = 0, one = 0;
    for(int i = 0; i < n; i++)
    {
        if(s[i] == '0')
            zero++;
        else
            one++;
    }
    int ans = min(n, 2 * min(zero, one) + 1);
    cout << ans << '\n';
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
