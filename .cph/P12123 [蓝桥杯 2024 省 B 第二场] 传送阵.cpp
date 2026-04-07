#include <bits/stdc++.h>
using namespace std;    

const int N=1E6+10;
int f[N];
int l[N];

int find(int x){
    if(f[x]==x){
        return x;
    }
    else{
        f[x]=find(f[x]);
        return f[x];
    }
}

void unite(int i,int j){
    int fi=find(i);
    int fj=find(j);
    if(fi!=fj){
        f[fi]=fj;
        l[fj]+=l[fi];
    }
}

int main(){
    int n;
    cin>>n;
    int ans=0;
    for(int i=1;i<=n;i++) f[i]=i,l[i]=1;
    for(int i=1;i<=n;i++){
        int a;cin>>a;
        unite(i,a);
    }
    for(int i=1;i<=n;i++){
        ans=max(ans,l[i]);
    }
    for(int i=1;i<n;i++){
        int x=find(i);
        int y=find(i+1);
        if(x!=y){
            ans=max(ans,l[x]+l[y]);
        }
    }
    cout<<ans;
}
