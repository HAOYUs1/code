#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int a[101][101];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    int mx=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i][j] == 1){
                int temp = min(a[i-1][j-1], a[i][j-1]);
                temp = min(temp, a[i-1][j]);
                a[i][j] = temp + 1; 
                mx = max(mx, a[i][j]); 
            }
        }
    }
    cout<<mx;
}


