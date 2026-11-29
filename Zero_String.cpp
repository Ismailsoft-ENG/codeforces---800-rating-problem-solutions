#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--)
    {
        int N;
        cin >> N;

        string S;
        cin >> S;

        map<char, int> mp;

        for (int i = 0; i < S.size(); i++)
        {
            mp[S[i]]++;
        }

        cout << min(mp['1'], mp['0'] + 1) << endl;
    }

    return 0;
}