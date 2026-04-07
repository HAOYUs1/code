#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;

long long s[1010][1010];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long a,b,k,n,m;
    cin>>a>>b>>k>>n>>m;
    s[1][1]=1;
    for(long long i=2;i<=k+1;i++){
        for(long long j=1;j<=i;j++){
            s[i][j]=(a*s[i-1][j]+b*s[i-1][j-1])%10007;;
        }
    }
    cout<<s[k+1][m+1];
}


