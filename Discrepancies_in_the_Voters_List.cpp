
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n1, n2, n3;
    cin >> n1 >> n2 >> n3;

    map<int, int> mp;

    for(int i = 0; i < n1; i++)
    {
        int x;
        cin >> x;
        mp[x]++;
    }

    for(int i = 0; i < n2; i++)
    {
        int x;
        cin >> x;
        mp[x]++;
    }

    for(int i = 0; i < n3; i++)
    {
        int x;
        cin >> x;
        mp[x]++;
    }

    vector<int> ans;

    for(auto it : mp)
    {
        if(it.second >= 2)
        {
            ans.push_back(it.first);
        }
    }

    cout << ans.size() << endl;

    for(int x : ans)
    {
        cout << x << endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
