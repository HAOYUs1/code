#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

ull fast(ull a,ull b,ull p){
    ull ans=1;
    while(b){
        if(b&1){
            ans=ans*a%p;
        }
        b=(b>>1);
        a=a*a%p;
    }
    return ans%p;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ull a,b,p;
    cin>>a>>b>>p;    
    ull ans=fast(a,b,p);
    cout<<a<<'^'<<b<<" mod "<<p<<"="<<ans<<endl;
}


