#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int n;
int a[121][121];
int ma=0;

int solve(int x,int y){
    int mma=0;
    for(int i=1;i<=x;i++){
        for(int j=1;j<=y;j++){
            int temp=a[x][y]-a[x][j-1]-a[i-1][y]+a[i-1][j-1];
            if(temp>mma){
                mma=temp;
            }
        }
    }
    return mma;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
            a[i][j]=a[i][j]+a[i-1][j]+a[i][j-1]-a[i-1][j-1];
            int res=solve(i,j);
            if(res>ma){
                ma=res;
            }
        }
    }
    cout<<ma;

}
