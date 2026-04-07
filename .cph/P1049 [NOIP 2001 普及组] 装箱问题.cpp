#include <bits/stdc++.h>
using namespace std;

int v,n;
int w[31];
int dp[31][20000];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>v>>n;
    for(int i=1;i<=n;i++) cin>>w[i];
    for(int i=1;i<=n;i++){
        for(int j=0;j<=v;j++){
            dp[i][j]=dp[i-1][j];
            if(j>=w[i]){
                dp[i][j]=max(w[i]+dp[i-1][j-w[i]],dp[i][j]);
            }
        }
    }
    cout<<v-dp[n][v];
}