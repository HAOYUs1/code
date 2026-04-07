#include<bits/stdc++.h>
using namespace std;

int f[101];
int g[101];
int a[101];
int n;
int ans;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;

    for(int i=1;i<=n;i++){
      cin>>a[i];  
    }

    for(int i=1;i<=n;i++){
        f[i]=1;
        for(int j=1;j<i;j++){
            if(a[i]>a[j]){
                f[i]=max(f[i],f[j]+1);
            }
        }
        
    }
   
    for(int i=n;i>=1;i--){
        g[i]=1;
        for(int j=n;j>i;j--){
            if(a[i]>a[j]){
                g[i]=max(g[i],g[j]+1);
            }
        }
        
    }
   
    int ans=0;
    for(int i=1;i<=n;i++){
        ans=max(f[i]+g[i]-1,ans);
    }
  
    cout<<n-ans;
}

