
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        map<int, int> mp;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                mp[i % k]++;
            }
        }
        bool flag = true;
        for (auto it : mp)
        {
            if (it.second % 2 != 0)
            {
                flag = false;
                break;
            }
        }
        if (flag)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
