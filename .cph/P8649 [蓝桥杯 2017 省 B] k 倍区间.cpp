#include<iostream>
using namespace std;
int n,k;
long long h[100001],s[100001];
long long ans;
int main() {
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>h[i];
        h[i]=h[i-1]+h[i];
    }
    for(int i=0;i<=n;i++){
        ans+=s[h[i]%k]++;
    }
    cout<<ans;
}