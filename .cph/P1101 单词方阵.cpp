#include <bits/stdc++.h>
using namespace std;

int n;
char c[101][101];
int vis[101][101];
int xx[]={0,1,1,1,0,-1,-1,-1};
int yy[]={1,1,0,-1,-1,-1,0,1};


void dfs(int i,int j){
    for(int i=1;i<=8;i++){
        int x=xx[i]+i;
        int y=yy[i]+i;
    }
}

int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>c[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(c[i][j]=='y'){
                dfs(i,j);
            }
        }
    }
}