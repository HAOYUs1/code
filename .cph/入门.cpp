#include <iostream>
#include <queue>
using namespace std;

queue <pair<int ,int>> q;
char c[21][21];
int w,h;
int vis[21][21];
int dx[]={0,0,-1,1};
int dy[]={-1,1,0,0};

void bfs(int i,int j){  
    q.push({i, j});
    vis[i][j] = 1;
    while(!q.empty()){
        int x=q.front().first;
        int y=q.front().second;
        q.pop();
        for(int z=0;z<4;z++){
        int xx=dx[z]+x;
        int yy=dy[z]+y;
        if(xx>=1&&xx<=h&&yy>=1&&yy<=w&&!vis[xx][yy]&&c[xx][yy]=='.'){
            vis[xx][yy] = 1;
            q.push({xx,yy});
            }
        }
    }
}

int main(){
    int x,y;
    cin>>w>>h;
    for(int i=1;i<=h;i++){
        for(int j=1;j<=w;j++){
            cin>>c[i][j];
        }
    }
    for(int i=1;i<=h;i++){
        for(int j=1;j<=w;j++){
            if(c[i][j]=='@'){
                x=i;
                y=j;
                break;
            }
        }
    }
    bfs(x,y);
    int ans=0;
    for(int i=1;i<=h;i++){
        for(int j=1;j<=w;j++){
            ans+=vis[i][j];
        }
    }
    cout<<ans;
}