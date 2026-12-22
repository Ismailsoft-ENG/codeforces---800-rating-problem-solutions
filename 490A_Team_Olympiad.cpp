
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin >> n;
    vector<int> a, b, c;
    for(int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        if(x == 1)
        {
            a.push_back(i);
        }
        else if(x == 2)
        {
            b.push_back(i);
        }
        else
        {
            c.push_back(i);
        }
    }
    int w = min({a.size(), b.size(), c.size()});
    cout << w << endl;
    for(int i = 0; i < w; i++)
    {
        cout << a[i] << " " << b[i] << " " << c[i] << endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();

    return 0;
}
