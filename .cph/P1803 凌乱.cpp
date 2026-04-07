#include <bits/stdc++.h>
using namespace std;

int ans;


int main()
{   
    int n;
    cin >> n;  
    vector<pair<int,int>> v(n);
    for(int i=0;i<n;i++){
        int a,b;cin>>a>>b;
        v[i]={b,a};
    }
    sort(v.begin(),v.end());
    int end=0,begin=0;
    for(auto & p:v){
        int b=p.second;
        if(b>=end){
            int e=p.first;
            ans++;
            end=e;
            begin=b;
        }
    }
    cout<<ans;
}