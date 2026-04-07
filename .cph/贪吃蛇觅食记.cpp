#include <bits/stdc++.h>
using namespace std;

char a[1001][1001];
int b[1001][1001];
int dx[]={0,0,1,-1};
int dy[]={1,-1,0,0};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,m;
    cin >> n >> m;
    queue<pair<int,int>> q;
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> a[i][j];
            if(a[i][j]=='F'){
                b[i][j] = 0;
                q.push({i,j});
            } else {
                b[i][j] = -1; 
            }
        }
    }
    
    while(!q.empty()){
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        for(int i=0;i<=3;i++){
            int xx = x + dx[i];
            int yy = y + dy[i];
            if(xx < 1 || xx > n || yy < 1 || yy > m) continue;
            if(b[xx][yy] == -1) {
                b[xx][yy] = b[x][y] + 1;
                q.push({xx,yy});
            }
        }
    }
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout << b[i][j] << " ";
        }
        cout << '\n';
    }
}
