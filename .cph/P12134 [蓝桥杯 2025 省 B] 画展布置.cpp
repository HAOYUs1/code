#include <bits/stdc++.h>
using namespace std;

int n,m;
int a[100001];
long long ans=100000000000000;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    for(int i=1;i+m-1<=n;i++){
        ans=min(ans,1ll*a[i+m-1]*a[i+m-1]-1ll*a[i]*a[i]);
    }
    cout<<ans;
}