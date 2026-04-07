#include<iostream>
using namespace std;

int n,k;
int a[101],u[101];

void dfs(int p){
    if(p>k){
        for(int i=1;i<=k;i++) cout<<a[i]<<" ";    
        cout<<endl;
        return;
    }
    for(int i=1;i<=n;i++){
        if(u[i]!=1){
            a[p]=i;u[i]=1;
            dfs(p+1);
            u[i]=0;
        }
    }
}

int main(void){
    cin>>n>>k;
    dfs(1);
}
