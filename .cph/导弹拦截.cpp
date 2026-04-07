#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <algorithm>
#include <unordered_map>
using namespace std;
typedef long long ll;
int f[200005],a[200005];


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int sum=0;
    while(cin>>a[++sum]);
    int n = sum;
    int lem=1;
    f[1]=a[1];    
    for(int i=2;i<=n-1;i++){
        if(a[i]<=f[lem]){
            f[++lem]=a[i];
        }
        else{
            int k=upper_bound(f+1,f+1+lem,a[i],greater<int>())-f;
            f[k]=a[i];
        }
    }
    cout<<lem<<'\n';
    int len=1;
    f[1]=a[1];
    for(int i=2;i<=n;i++){
        if(a[i]>f[len]){
            f[++len]=a[i];
        }
        else{
            int k=lower_bound(f+1,f+1+len,a[i])-f;
            f[k]=a[i];
        }
    }
    cout<<len;
}


