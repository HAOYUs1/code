#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int a[102],b[102];
int ans;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];cin>>b[i];
    }
    a[n+1]=a[1];b[n+1]=b[1];
    for(int i=1;i<=n;i++){
        ans+=(a[i]*b[i+1]-a[i+1]*b[i]);
    }
    cout<<ans/2;

}


