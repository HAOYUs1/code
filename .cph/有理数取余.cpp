#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef long long ll;
const ll m=19260817;


ll st(string s){
    ll res=0;
    for(char c:s){
        res=(res*10+(c-'0'))%m;
    }
    return res;
}

ll fast(ll c,ll p){
    ll ans=1;
    while(p){
        if(p&1){
            ans=(ans*c)%m;
        }
        c=(c*c)%m;
        p>>=1;
    }
    return ans%m;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string x,y;
    cin>>x>>y;
    ll a=st(x);
    ll b=st(y);
    ll inv_b = fast(b, m - 2);
    ll res=(a*inv_b)%m;
    cout<<res;
}


