
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int g, r, t;
    cin >> g >> r >> t;

    int time = t % (g + r);

    if(time < g)
    {
        cout << "GREEN" << '\n';
    }
    else
    {
        cout << "RED" << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
