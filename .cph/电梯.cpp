#include <iostream>
#include <queue>
using namespace std;

int f[201];
queue <int> q;
int dist[201];
int n,a,b;

void bfs(){
    q.push(a);
    dist[a] = 0;
    while(!q.empty()){
        int m=q.front();
        if (m == b) { 
            cout << dist[m] << endl;
            return;
        }
        int x=m+f[m];
        int y=m-f[m];
        q.pop();
        if(x>=1&&x<=n&& dist[x] == -1){
            q.push(x);
            dist[x] = dist[m] + 1;
        }
        if(y>=1&&y<=n&& dist[y] == -1){
            q.push(y);
            dist[y] = dist[m] + 1;
        }
    }
    cout << -1 << endl;
}

int main(){
    cin>>n>>a>>b;
    for(int i=1;i<=n;i++){
        cin>>f[i];
        dist[i] = -1;
    }
    bfs();
}