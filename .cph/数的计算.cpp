#include<bits/stdc++.h>
using namespace std;
int p[100001];

int main(){
    int n;
    cin>>n;
    p[1]=1;
    for(int i=2;i<=n;i++){
        for(int j=1;j<=(i/2);j++){
            p[i]+=p[j];
        }
        p[i]+=1;
    }
    cout<<p[n];
}