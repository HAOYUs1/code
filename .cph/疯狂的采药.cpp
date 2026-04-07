#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <algorithm>
#include <unordered_map>
using namespace std;
typedef long long ll;
ll f[2000005],a[2000005],b[2000005];


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t,m;
    cin>>t>>m;
    for(int i=1;i<=m;i++){
        cin>>a[i];cin>>b[i];
    }
    for(int i=1;i<=m;i++){
        for(int j=a[i];j<=t;j++){
            f[j]=max(f[j],f[j-a[i]]+b[i]);
        }
    }
    cout<<f[t];
}


