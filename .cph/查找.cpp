#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <algorithm>
#include <unordered_map>
using namespace std;

int v[1000005];
int n,m;

int f(int x){
    int l=1,r=n;
    int mid;
    while(l<r){
        mid=(l+r)/2;
        if(v[mid]>=x) r=mid;
        else l=mid+1;
    }
    if(v[l]==x){
        return l;
    }
    else{
        return -1;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>v[i];
    while(m--){
        int a;
        cin>>a;
        cout<<f(a)<<" ";    
    }
}
