#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int dp[100005];


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,k;
    cin>>n>>k;
    dp[0]=dp[1]=1;
    for(int i=2;i<=n;i++){
        for(int j=1;j<=k;j++){
            if(j>i){
                break;
            }
            else{
                dp[i]=(dp[i]+dp[i-j])%100003;
            }
        }
    }
    cout<<dp[n]%100003;
}


