
#include <bits/stdc++.h>
using namespace std;
bool palindrome(int a[], int l, int r)
{
    if(l >= r)
        return true;

    if(a[l] != a[r])
        return false;

    return palindrome(a, l + 1, r - 1);
}
int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    if(palindrome(a, 0, n - 1))
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}
