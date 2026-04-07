#include <vector>
#include <iostream>
using namespace std;

int n,m;
vector <int> v;

int find(int x){
    if(v[x]==x){
        return x;
    }
    else{
        v[x]=find(v[x]);
        return v[x];
    }
}

void unite(int x,int y){
    int i=find(x);
    int j=find(y);
    v[i]=j;
}

int main(){
    cin>>n>>m;
    v.reserve(n+1);
    for(int i=1;i<=n;i++) v[i]=i;
    while(m--){
        int z,x,y;
        cin>>z>>x>>y;
        if(z==1){
            unite(x,y);
        }
        else{
            if(find(x)==find(y)){
                cout<<"Y"<<'\n';
            }
            else{
                cout<<"N"<<'\n';
            }
        }
    }
}