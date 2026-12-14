
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long a, b, x;
    cin >> a >> b >> x;
    if (abs(a - b) % (2 * x) == 0)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
