
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int a, b;
    cin >> a >> b;
    int ans1 = 0, ans2 = 0;
    int w = a, d = b;
    int sz = 1;
    while (true)
    {
        if (ans1 % 2 == 0)
        {
            if (w < sz)
             break;
            w -= sz;
        }
        else
        {
            if (d < sz)
             break;
            d -= sz;
        }

        ans1++;
        sz *= 2;
    }

    w = a, d = b;
    sz = 1;
    while (true)
    {
        if (ans2 % 2 == 0)
        {
            if (d < sz)
             break;
            d -= sz;
        }
        else
        {
            if (w < sz) 
            break;
            w -= sz;
        }
        ans2++;
        sz *= 2;
    }
    cout << max(ans1, ans2) << '\n';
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
