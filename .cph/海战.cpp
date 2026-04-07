#include<bits/stdc++.h>
using namespace std;

char a[1001][1001];
int v[1001][1001];
int r,c;
int sum=0;
int xx[]={0,0,1,-1};
int yy[]={1,-1,0,0};

bool isLegal(int i, int j){
    int cnt = 0;
    if(a[i][j] == '#') cnt++;
    if(a[i+1][j] == '#') cnt++;
    if(a[i][j+1] == '#') cnt++;
    if(a[i+1][j+1] == '#') cnt++;
    return cnt != 3; 
}

void bfs(int x,int y){
    queue<pair<int, int>> q;
    q.push({x,y});
    v[x][y]=1;
    while(!q.empty()){
        int nx=q.front().first;
        int ny=q.front().second;
        q.pop();
        for(int i=0;i<=3;i++){
            int xxx=nx+xx[i];
            int yyy=ny+yy[i];
            if(xxx>=1&&xxx<=r&&yyy>=1&&yyy<=c&&!v[xxx][yyy]&&a[xxx][yyy]=='#'){
                q.push({xxx,yyy});
                v[xxx][yyy]=1;
            }
        }
    }
}

int main(){
    cin>>r>>c;
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            cin>>a[i][j];
        }
    }

    bool bad = false;
    for(int i=1;i<r;i++){ 
        for(int j=1;j<c;j++){ 
            if(!isLegal(i,j)){ 
                bad = true;
                break;
            }
        }
        if(bad) break;
    }

    if(bad){
        cout << "Bad placement." << endl;
    }else{
        for(int i=1;i<=r;i++){
            for(int j=1;j<=c;j++){
                if(a[i][j]=='#' && !v[i][j]){
                    bfs(i,j);
                    sum++;
                }
            }
        }
        cout << "There are " << sum << " ships." << endl;
    }

    return 0;
}