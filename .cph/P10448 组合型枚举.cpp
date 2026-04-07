#include<iostream>
using namespace std;
int n,m;
int a[101];

void dfs(int b,int p){
    if(p>m){
        for(int i=1;i<=m;i++)cout<<a[i]<<" ";
        cout<<endl;
        return;
    }
    for(int i=b;i<=n;i++){
        a[p]=i;
        dfs(i+1,p+1);
    }
}

int main(void){
    cin>>n>>m;
    dfs(1,1);
}
