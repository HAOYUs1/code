#include<bits/stdc++.h>
using namespace std;

int x,y;
int ans;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>x>>y;
    int n=x*y;
    for(int p=x;p<=y;p++){
        int q=n/p;
        int f=__gcd(p,q);
        int f1=p/f*q;
        if(f==x&&f1==y){
            ans++;
        }
    }
    cout<<ans;
}

