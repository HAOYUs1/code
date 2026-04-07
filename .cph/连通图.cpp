#include<bits/stdc++.h>
using namespace std;

int n,m;
int p[100001];
int ans=0;

int find(int x){
    if(p[x]==x){
        return x;
    }
    else{
        return p[x]=find(p[x]);
    }
}

void un(int x,int y){
    int rx=find(x);
    int ry=find(y);
    p[rx]=ry;
}

int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        p[i]=i;
    }
    for(int i=1;i<=m;i++){
        int x,y;
        cin>>x>>y;
        un(x,y);
    }
    for(int i=1;i<=n;i++){
        if(i==p[i]){
            ans++;
        }
    }
    cout<<ans-1;
}