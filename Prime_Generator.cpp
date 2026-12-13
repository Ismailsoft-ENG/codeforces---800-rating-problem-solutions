#include <bits/stdc++.h>
using namespace std;
bool primeGen(int n) 
{
    if (n <= 1) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (int i = 5; i * i <= n; i += 6)
     {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) 
    {
        int m, n;
        cin >> m >> n;
        for (int i = m; i <= n; i++) 
        {
            if (primeGen(i)) 
            {
                cout << i << "\n";
            }
        }
        if (t > 0) 
        {
            cout << "\n";
        }
    }
    return 0;
}