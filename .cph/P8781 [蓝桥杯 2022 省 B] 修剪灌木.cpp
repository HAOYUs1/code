#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int l=1,r=n;
    for(int i=1;i<=n;i++){
        int temp=max(i-l,r-i);
        cout<<2*temp<<endl;
    }
}