#include<bits/stdc++.h>
using namespace std;
int n,m;
int sum=0;
char a[502][502];
int v[502][502];
int xx[]={0,0,1,-1};
int yy[]={1,-1,0,0};

void dfs(int x,int y){
    v[x][y]=1;
    a[x][y]='*';
    for(int i=0;i<=3;i++){
        int nx=x+xx[i];
        int ny=y+yy[i];
        if(nx>=0&&nx<=n+1&&ny>=0&&ny<=m+1&&v[nx][ny]==0&&a[nx][ny]=='0'){
            dfs(nx,ny);
        }
    }
}

int main(){
    cin>>n>>m;
    memset(a, '0', sizeof(a));
    memset(v, 0, sizeof(v));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
    dfs(0,0);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i][j]=='0'){
                sum++;
            }
        }
    }
    cout<<sum;
}
