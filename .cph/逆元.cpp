#include <iostream>
using namespace std;
#include <vector>
#include <queue>
#include <cmath>
#include <unordered_map>

 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long n,p;
    cin>>n>>p;
    vector <int> inv(n+1);
    inv[1]=1;
    for(int i=2;i<=n;i++){
        inv[i]=p-(p/i)*inv[p%i]%p;
    }
    for(int i=1;i<=n;i++){
        cout<<inv[i];
        cout<<'\n';
    }
}

// inline long long fast(long long a,long long p,long long mod){
//     long long ans=1;
//     a %= mod;
//     while(p){
//         if(p&1){
//             ans=(ans*a)%mod;
//         }
//         a=(a*a)%mod;
//         p>>=1;
//     }
//     return ans%mod;
// }

// int main(){
//     ios::sync_with_stdio(false);
//     cin.tie(0);
//     long long n,p,k;
//     scanf("%lld%lld%lld", &n, &p, &k);
//     long long k_p=k%p;
//     long long sum=0;
//     for(int i=1;i<=n;i++){
//         long long temp;scanf("%lld", &temp);
//         long long inv=fast(temp,p-2,p);
//         sum=(sum+k_p*inv)%p;
//         k_p=(k_p*k)%p;
//     } 
//     cout<<sum;
// }

