
#include <bits/stdc++.h>
using namespace std;
void solve(vector<long long> &a, int i)
{
    if(i < 0)
        return;
    if(i % 2 == 0)
    {
        cout << a[i] << " ";
    }
    solve(a, i - 1);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<long long> a(n);
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    solve(a,n - 1);

    return 0;
}
