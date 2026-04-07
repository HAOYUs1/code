#include<bits/stdc++.h>
using namespace std;

int a[31][31];
int b[31][31];
int n;
int xx[]={0,0,1,-1};
int yy[]={1,-1,0,0};

void dfs(int x,int y){
    if(x<0||x>n+1||y<0||y>n+1||a[x][y]){
        return;
    }
    a[x][y]=1;
    for(int i=0;i<4;i++){
        dfs(x+xx[i],y+yy[i]);
    }
}

int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
            b[i][j]=a[i][j];
        }
    }
    dfs(0,0);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(a[i][j]==0){
                cout<<2<<" ";
            }
            else{
                cout<<b[i][j]<<" ";
            }
        }
        cout<<endl;
    }
}
