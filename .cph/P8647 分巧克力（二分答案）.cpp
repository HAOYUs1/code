#include<iostream>
using namespace std;
int n,k;
int h[100001],w[100001];

bool check(int mid){
    int ans=0;
    for(int i=1;i<=n;i++){
        ans+=(h[i]/mid)*(w[i]/mid);
    }
    if(ans>=k){
        return true;
    }
    else{
        return false;
    }
}

int main() {
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>h[i]>>w[i];
    }

    int l=1,r=10000;
    while(l<r){
        int mid=(l+r+1)/2;
        if(check(mid)){
            l=mid;
        }
        else{
            r=mid-1;
        }
    }
    cout<<l;
    return 0;
}