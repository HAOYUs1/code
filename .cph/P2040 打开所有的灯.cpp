#include <bits/stdc++.h>
using namespace std;

int a[4][4];
int x[]={0,-1,0,1,1,1};
int y[]={0,1,1,1,0,-1};

int main(){
    int sum=0;
    for(int i=1;i<=3;i++){
        for(int j=1;j<=3;j++){
            cin>>a[i][j];
        }
    }
    int ans=0;
    for(int i=1;i<=3;i++){
        for(int j=1;j<=3;j++){
            if(i==j&&a[i][j]==0){
                ans++;
                for(int z=0;z<6;z++){
                    a[x[z]+i][y[z]+j]=1;
                }

            }
        }
    }
    for(int i=1;i<=3;i++){
        for(int j=1;j<=3;j++){
            if(a[i][j]==0){
                ans++;
                for(int z=0;z<6;z++){
                    a[x[z]+i][y[z]+j]=1;
                }
            }
        }
    }
    cout<<ans;
}