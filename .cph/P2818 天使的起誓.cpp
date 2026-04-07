#include<bits/stdc++.h>
using namespace std;

int a[5001];
int c[5001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    string m;
    cin>>m>>n;
    for(int i=1;i<=m.length();i++){
        a[i]=m[i-1]-'0';
    }
    long long t=0;
    for(int i=1;i<=m.length();i++){
        t=t*10+a[i];
        if(t>=n){
            c[i]=t/n;
            t=t%n;
        }
        else{
            c[i]=0;
        }
       
    }
    int f=-1;
    for(int i=1;i<=m.length();i++){
        if(c[i]!=0){
          f=i;
          break;
        }
    }
    if(f==-1){
        cout<<0;
    }
    else{
        for(int i=f;i<=m.length();i++){
            cout<<c[i];
        }
    }
}


