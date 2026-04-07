#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long n,k;
    cin>>n>>k;
    long long mi=3*k;
    if(n<mi){
        cout<<"No"<<'\n';
        return;
    }
    if(n%2==0&&k%2==1){
        cout<<"No"<<'\n';
        return;
    }
    if(n%2==1&&k%2==0){
        cout<<"No"<<'\n';
        return;
    }
    cout<<"Yes"<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
