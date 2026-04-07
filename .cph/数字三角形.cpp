#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int dp[1001][1001];
int a[1001][1001];
int ma;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int r;
    cin>>r;
    for(int i=1;i<=r;i++){
        for(int j=1;j<=i;j++){
            cin>>a[i][j];
        }
    }
    for(int i=1;i<=r;i++){
        for(int j=1;j<=i;j++){
            dp[i][j]=max(dp[i-1][j-1]+a[i][j],dp[i-1][j]+a[i][j]);
            if(i==r){
                ma=max(ma,dp[i][j]);
            }
        }
    }
    cout<<ma;
}


