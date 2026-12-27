
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin >> n;
    vector<int> p(n);
    map<int, int> mp;
    for(int i = 0; i < n; i++)
    {
        cin >> p[i];
        mp[p[i]]++;
    }
    for(auto x : mp)
    {
        if(x.second % x.first != 0)
        {
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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
