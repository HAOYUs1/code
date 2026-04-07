#include <bits/stdc++.h>
using namespace std;

int a[501][501];
int n,m,k;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long ans=0;
    cin>>n>>m>>k;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
            a[i][j]=a[i][j]+a[i-1][j]+a[i][j-1]-a[i-1][j-1];
        }
    }
    for(int up=1;up<=n;up++){
        for(int down=up;down<=n;down++){
            for(int left=1,right=1;right<=m;right++){
                while((a[down][right]-a[down][left-1]-a[up-1][right]+a[up-1][left-1])>k) left++;
                if(left<=right){
                    ans+=right-left+1;
                }
            }
        }
    }
    cout<<ans;
}

