#include <iostream>
#include <queue>
using namespace std;

char g[10][10];
int vis[10][10];
int dx[]={0,0,1,-1};
int dy[]={1,-1,0,0};


int main(){
    int n,m;
    int ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>g[i][j];
        }
    }
    queue<pair<int,int>> q;
    q.push({1,1});
    while(!q.empty()){
        int x=q.front().first;int y=q.front().second;
        q.pop();
        if(vis[x][y]) continue;
            vis[x][y]=1;
        if(g[x][y]=='R') ans++;
        for(int i=0;i<4;i++){
            int nx=x+dx[i],ny=y+dy[i];
            if(nx>=1&&nx<=n&&ny>=1&&ny<=m&&g[nx][ny]=='R'&&!vis[nx][ny])
            {
                q.push({nx,ny});
            }
        }    
    }
    cout<<ans;
}