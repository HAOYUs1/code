#include<bits/stdc++.h>
using namespace std;

int x[501] = {0};  
int y[501] = {0};
int c[501] = {0};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string a,b;
    cin>>a>>b;
    for(int i=a.length();i>=1;i--){
        x[a.length()-i+1]=a[i-1]-'0';
    }
    for(int i=b.length();i>=1;i--){
        y[b.length()-i+1]=b[i-1]-'0';
    }
    int len=max(a.length(),b.length());
    for(int i=1;i<=len;i++){
        c[i]=c[i]+x[i]+y[i];
        if(c[i]>=10){
            c[i+1]++;
            c[i]%=10;
        }
    }
    int m=0;
    for(int i=501;i>=1;i--){
        if(c[i]!=0){
            m=i;
            break;
        }
    }
    if(m==0){
        cout<<0;
        return 0;
    }
    for(int i=m;i>=1;i--){
        cout<<c[i];
    }
}


