#include <vector>
#include <iostream>
using namespace std;

vector <int> f;

int find(int x){
    if(f[x]==x){
        return x;
    }
    else{
        f[x]=find(f[x]);
        return f[x]; 
    }
}

void unit(int i,int j){
    int x=find(i);
    int y=find(j);
    f[x]=y;
}

int main(){
    int n,m,p;
    cin>>n>>m>>p;
    f.reserve(n+1);
    for(int i=1;i<=n;i++) f[i]=i;
    while(m--){
        int i,j;
        cin>>i>>j;
        unit(i,j);
    }
    while(p--){
        int x,y;
        cin>>x>>y;
        if(find(x)==find(y)){
            cout<<"Yes"<<'\n';
        }
        else{
            cout<<"No"<<'\n';
        }
    }
}