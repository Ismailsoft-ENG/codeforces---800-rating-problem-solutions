
#include <bits/stdc++.h>
using namespace std;
int A[105][105], B[105][105];
int R, C;
void solve(int i, int j)
{
    if(i == R)
        return;
    cout << A[i][j] + B[i][j] << " ";
    if(j == C - 1)
    {
        cout << endl;
        solve(i + 1, 0);
    }
    else
    {
        solve(i, j + 1);
    }
}

int main()
{
    cin >> R >> C;

    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            cin >> A[i][j];
        }
    }
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            cin >> B[i][j];
        }
    }
    solve(0, 0);

    return 0;
}
