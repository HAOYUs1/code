#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

ull dp[1001][1001];
int fx[]={-2,-1,1,2,-2,-1,1,2};
int fy[]={1,2,2,1,-1,-2,-2,-1};
bool s[40][40];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int x,y,a,b;
    cin>>x>>y>>a>>b;
    dp[1][1]=1;
    s[a+1][b+1] = 1;
    for(int i = 1; i <= 8; i++){
        int nx = a + fx[i-1] + 1;
        int ny = b + fy[i-1] + 1;
        if(nx >= 1 && nx <= x+1 && ny >= 1 && ny <= y+1)s[nx][ny] = 1;
    }
    for(int i=1;i<=x+1;i++){
        for(int j=1;j<=y+1;j++){
            if((i==1 && j==1) || s[i][j]) continue;
            dp[i][j]=dp[i][j-1]+dp[i-1][j];
        }
    }
    cout<<dp[x+1][y+1];
}


