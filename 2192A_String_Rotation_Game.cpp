
#include <bits/stdc++.h>
using namespace std;
void slove()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] != s[(i + 1) % n])
        {
            count++;
        }
    }
    if (count == 0)
        cout << 1 << endl;
    else
        cout << min(n, count + 1) << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        slove();
    }
    return 0;
}
