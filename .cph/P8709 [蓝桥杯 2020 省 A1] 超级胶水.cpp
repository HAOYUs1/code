#include<bits/stdc++.h>
using namespace std;
int n;
long long a[100001];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    long long ans=0;
    for(int i=2;i<=n;i++){
        ans+=a[i]*a[i-1];
        a[i]=a[i]+a[i-1];
    }
    cout<<ans;
}
