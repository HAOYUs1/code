#include<bits/stdc++.h>
using namespace std;

int n,w;
int a[1001];
int f[1001][10001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>w;
    for(int i=1;i<=n;i++) cin>>a[i];
    memset(f,0x3f,sizeof(f));
    f[0][0]=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=w;j++){
            f[i][j]=f[i-1][j];
            if(j>=a[i]){
                f[i][j]=min(f[i][j],f[i][j-a[i]]+1);
            }
        }
    }
    cout<<f[n][w];
}

