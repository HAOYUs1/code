#include <iostream>
using namespace std;

int a[1001][1001]={0};
int ma=0;
string s;

int h(int x,int y){

    static int sk=0;
    for(int i=x;i<=ma;i++){
        for(int j=y;j<=ma;j++){
            if(a[i][j]<ma){
                return 0;
            }
        }
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    int sum=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
            sum+=a[i][j];
            ma=max(ma,a[i][j]);
        }
    }
    while(ma){
        bool p=false;
        for(int i=1;i<=n-ma+1;i++){
            if(p==true){
                break;
            }
            for(int j=1;j<=m-ma+1;j++){
                int x=i,y=j;
                if(!h(x,y)){
                    continue;
                }
                else{
                    p=true;
                    break;
                }
            }
        }
        if(p==true){
            int sub=ma*ma*ma;
            cout<<sum-sub;
            break;
        }
        ma--;
    }
}