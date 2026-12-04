
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    long long n, a, b;
    cin >> n >> a >> b;
    long long ans = (n / 3) * min(3 * a, b);
    long long rem = n % 3;
    ans += min(rem * a, b);
    cout << ans << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
