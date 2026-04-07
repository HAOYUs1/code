#include<bits/stdc++.h>
using namespace std;

int n;
int f[100006];

int find(int x){
    if(f[x]!=x){
        return f[x]=find(f[x]);
    }
    else{
        return x;
    }
}

int main() {
    cin>>n;
    for(int i=1;i<=100005;i++) f[i]=i;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        int root=find(x);
        cout<<root<<" ";
        f[root]=find(root+1);
    }
}