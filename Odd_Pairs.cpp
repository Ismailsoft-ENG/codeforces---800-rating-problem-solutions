#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin>>T;
	while(T--)
	{
	     long long n;
         cin >> n;

    long long odd = (n + 1) / 2;
    long long even = n / 2;

    cout << 2* odd * even << endl;
	     
	}
 return 0;
}
