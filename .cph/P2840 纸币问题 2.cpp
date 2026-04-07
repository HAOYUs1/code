#include<iostream>
#include<cstring>
using namespace std;

int n, w;
int a[1005];
long long f[100005]; 
const int mod = 1e9 + 7;

int main() {
    cin >> n >> w;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    f[0]= 1;

    for(int i=1;i<=w;i++){
        for(int j=1;j<=n;j++){
            if(i>=a[j]) f[i]=(f[i]+f[i-a[j]])%mod;
        }
    }
    cout<<f[w];
   
    return 0;
}

//主要看最后一步用多少元
