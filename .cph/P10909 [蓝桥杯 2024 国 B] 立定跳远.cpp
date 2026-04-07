#include <bits/stdc++.h>
using namespace std;

int a[100000];
int b[100000];
int ma=0;
int n,m;

bool f(int l)
{
    int t = 0;
    for(int i = 1; i <= n; i++)
    {
        t += (b[i] - 1) / l;
    }
    return t <= m;
}



int main(){
    cin>>n>>m;
    m++;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=a[i]-a[i-1];
        ma=max(ma,b[i]);
    }
    int l=1,r=ma;
    while(l<r){
        int mid=(l+r)/2;
        if(f(mid)){
            r=mid;
        }
        else{
            l=mid+1;
        }
    }
    cout<<l;
}

