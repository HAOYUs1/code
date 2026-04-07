#include <bits/stdc++.h>
using namespace std;

const int N=2e5+10;
long long a[N];
int n;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    long long sum=0,ans=0;;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    for(int i=1;i<=n;i++){
        sum-=a[i];
        ans+=(sum)*a[i];
    }
    cout<<ans;
}
