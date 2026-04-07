#include<bits/stdc++.h>
using namespace std;

int n,k;
int a[100019];
int m[4];
long long ans;

void dfs(int b,int p){
    if(p>3){
        long long sum=0;
        for(int i=1;i<=3;i++) sum+=m[i];
        if(sum%k==0){
            ans=max(ans,sum);
        }
        return;
    }
    for(int i=b;i<=n;i++){
        m[p]=a[i];
        dfs(i+1,p+1);
    }
}

int main() {
    cin>>n>>k;
    for(int i=1;i<=n;i++) cin>>a[i];
    dfs(1,1);
    cout<<ans;
}