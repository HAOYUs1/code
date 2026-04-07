#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long n,m;
vector <int> a;

long long f(long long x){
    long long sum=0;
    for(long long i=1;i<=n;i++){
        if(a[i]>x){
            sum+=(long long)(a[i]-x);
        }
    }
    return sum;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    a.resize(n+1);
    for(long long i=1;i<=n;i++){
        cin>>a[i];
    }
    long long r=*max_element(a.begin()+1,a.end());
    long long l=0;
    while(l<r){
        long long mid=(r+l+1)/2;
        if(f(mid)<m){
            r=mid-1;
        }
        else{
            l=mid;
        }
    }
    cout<<l;
}