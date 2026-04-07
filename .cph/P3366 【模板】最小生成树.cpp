#include <bits/stdc++.h>
using namespace std;

int n,m;
int a[5001];

int find(int x){
    if(a[x]==x){
        return x;
    }
    else{
        return a[x]=find(a[x]);
    }
}

void unite(int x,int y){
    int x1=find(x);
    int y1=find(y);
    if(x1!=y1){
        a[x1]=y1;
    }
}

int main()
{   
    cin>>n>>m;
    for(int i=1;i<=n;i++)a[i]=i;
    while(m--){
        int x,y;
        cin>>x>>y;
        unite(x,y);
    }
}
