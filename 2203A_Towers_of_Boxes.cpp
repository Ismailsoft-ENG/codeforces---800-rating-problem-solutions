#include<bits/stdc++.h>
using namespace std;
int main()
{
ios::sync_with_stdio(false);
cin.tie(nullptr);
int t;
cin>>t;
while(t--)
{
    long long  n,m,d;
    cin>>n>>m>>d;
    long long box = (d/m)+1;
    long long res = (n+box-1)/box;
    cout<<res<<'\n';

}

 return 0;
}
