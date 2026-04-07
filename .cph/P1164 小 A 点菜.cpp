#include<bits/stdc++.h>
using namespace std;

int n,m;
int v[101];
int f[101][10001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>v[i];
    }
    f[0][0]=1;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            f[i][j]=f[i-1][j];
            if(j>=v[i]){
                f[i][j]+=f[i-1][j-v[i]];
            }
        }
    }
    cout<<f[n][m];
}

