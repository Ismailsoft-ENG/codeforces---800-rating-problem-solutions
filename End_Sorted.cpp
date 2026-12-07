
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    int pos1, posN;
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];

        if(a[i] == 1)
        {
            pos1 = i;
        }

        if(a[i] == n)
        {
            posN = i;
        }
    }

    int ans = pos1 + (n - 1 - posN);

    if(pos1 > posN)
    {
        ans--;
    }

    cout << ans << '\n';
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }

    return 0;
}
