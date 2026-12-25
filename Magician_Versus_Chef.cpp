
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n, x, s;
    cin >> n >> x >> s;
    while(s--)
    {
        int a, b;
        cin >> a >> b;
        if(x == a)
        {
            x = b;
        }
        else if(x == b)
        {
            x = a;
        }
    }

    cout << x << '\n';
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
