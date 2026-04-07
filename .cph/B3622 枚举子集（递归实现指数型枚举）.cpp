#include<iostream>
using namespace std;
int n;
int a[11];

void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++){
            if(a[i]==0) cout<<"N";
            else cout<<"Y";
            
        }
        cout<<endl;
        return;
    }
    a[x]=0;
    dfs(x+1);
    a[x]=1;
    dfs(x+1);
}

int main(void){
    cin>>n;
    dfs(1);
}
