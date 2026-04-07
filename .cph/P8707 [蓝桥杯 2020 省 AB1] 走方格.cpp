#include<bits/stdc++.h>
using namespace std;

int n,m;
int f[31][31];

int main() {
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i%2==0&&j%2==0){
                f[i][j]=0;
            }
            else{
                if(i==1&&j==1){
                    f[i][j]=1;
                }
                else
                f[i][j]=f[i-1][j]+f[i][j-1];
            }
           
        }
       
    }
    cout<<f[n][m];
}