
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
        long long l, r;
        cin >> l >> r;
        long long n = r - l + 1;
        if (l > 0 || r < 0)
        {
            cout << n - 1 << '\n';
        }
        else
        {
            long long mn = min(-l, r);

            if (-l == r)
                cout << 0 << '\n';
            else
                cout << n - (2 * mn + 2) << '\n';
        }
    }

    return 0;
}
