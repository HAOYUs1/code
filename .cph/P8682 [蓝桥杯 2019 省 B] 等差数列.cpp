#include<bits/stdc++.h>
using namespace std;

long long n;
long long a[100019];
long long f=1e18;

int main() {
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    f = a[2]-a[1];
    if(f==0){
        cout<<n;
        return 0;
    }
    for(int i = 2; i <= n-1; i++){
		f = __gcd(f, a[i+1]-a[i]);
	}

    cout<<(a[n]-a[1])/f+1;

}