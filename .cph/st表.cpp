#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;

int n,m;
int ass[100010][20];

int g(int l,int r){
    int len=r-l+1;
    int j=(int)log2(len);
    return max(ass[l][j],ass[r-(1<<j)+1][j]);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++) ass[i][0]=arr[i];
    int k = (int)log2(n);
    for(int j=1;j<=k;j++){
        for(int i=0;i+(1<<j)-1<n;i++){
            ass[i][j]=max(ass[i][j-1],ass[i+(1<<(j-1))][j-1]);
        }
    }
    while(m){
        int l,r;
        cin>>l>>r;
        l--; r--;
        cout<<g(l,r)<<'\n';
        m--;
    }
}


