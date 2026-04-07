#include<iostream>
using namespace std;
int n;
int h[10019][10019];
int ans=0;

int main() {
    cin>>n;
    for(int i=1;i<=n;i++){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        a++;
        b++;
        c++;
        d++;
        h[a][b]+=1;
        h[c][d]+=1;
        h[c][b]-=1;
        h[a][d]-=1;
    }
    for(int i=1;i<10019;i++){
        for(int j=1;j<10019;j++){
            h[i][j]=h[i][j]+h[i-1][j]+h[i][j-1]-h[i-1][j-1];
            if(h[i][j]>0) ans++;
        }
    }
    cout<<ans;
}