
#include <bits/stdc++.h>
using namespace std;
int digitSum(int n)
{
    int sum = 0;
    while(n > 0)
    {
        sum += n % 10;
        n /= 10;
    }

    return sum;
}
void solve()
{
    int n;
    cin >> n;
    int s1 = digitSum(n);
    int x = n + 1;
    while(true)
    {
        int s2 = digitSum(x);
        if(s1 % 2 != s2 % 2)
        {
            cout << x << endl;
            break;
        }

        x++;
    }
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
