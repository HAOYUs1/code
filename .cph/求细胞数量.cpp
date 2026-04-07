#include<bits/stdc++.h>
using namespace std;
int n,m;
int sum=0;
char a[101][101];
int v[101][101];
int xx[]={0,0,1,-1};
int yy[]={1,-1,0,0};

void dfs(int x,int y){
    v[x][y]=1;
    for(int i=0;i<=3;i++){
        int nx=x+xx[i];
        int ny=y+yy[i];
        if(nx>=1&&nx<=n&&ny>=1&&ny<=m&&v[nx][ny]!=1&&a[nx][ny]!='0'){
            dfs(nx,ny);
        }
    }
}

int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i][j]!='0'&&v[i][j]==0){
                dfs(i,j);
                sum++;
            }
        }
    }
    cout<<sum;
}
