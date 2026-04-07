#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin>>n;
    vector<int> v(n+1);
    vector<int> f(n+1);
    for(int i=1;i<=n;i++){
        cin>>v[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=i-1;j++){
            if(v[i]>v[j])
            f[i]=max(f[j]+1,f[i]);
        }
    }
    int mx=0;
    for(int i=1;i<=n;i++){
        mx=max(f[i],mx);
    }
    cout<<mx;
}
