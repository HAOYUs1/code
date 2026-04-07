#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

unordered_map<long long, bool> vis;

struct node{
    long long x,d;
};

int bh(long long x,long long s){
    if(s==1)x+=1;
    else if(s==2) x-=1;
    else if(s==3) x*=2;
    return x;
}

int main(){
    long long n,k;
    cin>>n>>k;
    queue<node>q;
    q.push({n,0});
    while(!q.empty()){
        long long u=q.front().x,d=q.front().d;
        q.pop();
        if(vis[u]) continue;
            vis[u]=1;
        if(u==k){
            cout<<d<<'\n';
            return 0;
        }
        for(int i=1;i<=3;i++){
            q.push({bh(u,i),d+1});
        }        
    }
    return 0;
}

