#include <bits/stdc++.h>
using namespace std;

int n,m;
int a[1024],b[1024],c[1024];
int ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
    }
    for(int i=1;i<=n;i++){
        cin>>c[i];
    }
    int a1=1,b1=1,c1=1;
    cin>>m;
    while(m--){
        int s1,s2,s3;
        int f[3];
        cin>>s1>>s2>>s3;
        a1=(s1+a1)%n;
        if(a1==0) a1=n;
        f[0]=a[a1];
        b1=(s2+b1)%n; 
        if(b1==0) b1=n;
        f[1]=b[b1];
        c1=(s3+c1)%n; 
        if(c1==0) c1=n;
        f[2]=c[c1];
        sort(f,f+3);
        if(a[a1]==b[b1]-1&&b[b1]==c[c1]-1){
            ans+=200;
        }
        else if(a[a1]==b[b1]&&b[b1]==c[c1]){
            ans+=200;
           
        }
        else if(a[a1]==b[b1]||a[a1]==c[c1]||b[b1]==c[c1]){
            ans+=100;
            
        }
        else if(f[0]==f[1]-1&&f[1]==f[2]-1){
            ans+=100;
            
        }
    }
    
    cout<<ans;
}