
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int i = 0, j = s.size() - 1;
    while (i < j)
    {
        if (s[i] == '?' && s[j] == '?')
        {
            s[i] = 'a';
            s[j] = 'a';
        }
        else if (s[i] == '?')
        {
            s[i] = s[j];
        }
        else if (s[j] == '?')
        {
            s[j] = s[i];
        }
        else if (s[i] != s[j])
        {
            cout << -1 << endl;
            return 0;
        }

        i++;
        j--;
    }

    if (i == j && s[i] == '?')
    {
        s[i] = 'a';
    }

    cout << s << endl;

    return 0;
}
