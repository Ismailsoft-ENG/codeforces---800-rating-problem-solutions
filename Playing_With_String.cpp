
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    string s, r;
    cin >> s >> r;

    int cnt1 = 0, cnt2 = 0;

    for(int i = 0; i < n; i++)
    {
        if(s[i] == '1')
            cnt1++;

        if(r[i] == '1')
            cnt2++;
    }

    if(cnt1 == cnt2)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }

    return 0;
}
