#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int d=0;
int mx=-100000;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        d=max(d+x,x);
        mx=max(mx,d);
    }
    cout<<mx;
}


