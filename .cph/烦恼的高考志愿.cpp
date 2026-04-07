#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <algorithm>
#include <unordered_map>
using namespace std;
long long m,n;
long long a[1000000];
long long b[1000000];
long long sum=0;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long sum=0;
    cin>>m>>n;
    for(int i=1;i<=m;i++){
        cin>>a[i];
    }
    sort(a+1,a+m+1);
    for(int i=1;i<=n;i++){
        cin>>b[i];
    }
    for(int i=1;i<=n;i++){
        int l=1; int r=m;
        while(l<r){
            int mid=(l+r)/2;
            if(a[mid]>=b[i]){
                r=mid;
            }
            else{
                l=mid+1;
            }
        }
        long long min_diff = abs(b[i] - a[l]);
        if(l > 1){
            min_diff = min(min_diff, abs(b[i] - a[l-1]));
        }
        sum += min_diff;
    }
    cout<<sum;
}
