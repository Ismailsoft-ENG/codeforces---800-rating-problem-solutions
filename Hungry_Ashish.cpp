
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int X, Y, Z;
    cin >> X >> Y >> Z;
    if (X >= Y)
    {
        cout << "PIZZA" << endl;
    }
    else if (X >= Z)
    {
        cout << "BURGER" << endl;
    }
    else
    {
        cout << "NOTHING" << endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}
