#include<bits/stdc++.h>
using namespace std;

int n,m;
int p[1001];

void init(){
    for(int i=1;i<=n;i++){
        p[i]=i;
    }
}

int find(int x){
    if(p[x]==x){
        return x;
    }
    else{
        return p[x]=find(p[x]);
    }
}

void un(int x,int y){
    int rx=find(x);
    int ry=find(y);
    p[rx]=ry;
}

int main(){
    while(true){
        int ans=0;
        cin>>n;
        if(n==0){
            return 0;
        }
        else{
            cin>>m;
        }
        init();
        while(m--){
            int x,y;
            cin>>x>>y;
            un(x,y);
        }
        for(int i = 1; i <= n; i++)
	    {
	    	if(find(i) == i)
	    	{
	    		ans++;
			}
		}
        cout<<ans-1<<endl;
    }
}
