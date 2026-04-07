#include<bits/stdc++.h>
using namespace std;

const int N=3005;
long long a[N];
long long rev[N];
long long dp[N][N];

long long f(int x){ 
    long long res = 0;
    while(x){
        res = res * 2 + x % 2;
        x /= 2;
    }
    return res;
}

int main()
{
    int n,m;
    cin>>n>>m;

    for(int i=1;i<=n;i++){
        cin>>a[i];
        rev[i]=f(a[i]);
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=2*m+1;j++){
            long long flag = a[i];  
            if(j%2==0) flag = rev[i];
            dp[i][j] = max(dp[i-1][j], dp[i-1][j-1]) + flag;
        }
    }

    long long ans = -1;  
    for(int i=1;i<=2*m+1;i++){
        ans = max(ans, dp[n][i]);
    }

    cout<<ans<<endl;
    return 0;
}