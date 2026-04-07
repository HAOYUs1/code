#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

void solve(){
    int n;int ans=0;
    cin>>n;
    for(int i=1;i<=n;i++) {
        int temp;cin>>temp;
        ans^=temp;
    }
    if(ans==0){
        cout<<"No"<<"\n";
    }
    else{
        cout<<"Yes"<<'\n';
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;cin>>t;
    while(t--){
        solve();
    }
}


