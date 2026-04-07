#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin>>n;
    vector <long long> a(n+1,0);
    vector <long long> r(n+1,0);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n-1;i++){
        long long t=abs(a[i]-a[i+1]);
        if(t>=1&&t<=n-1)
        r[t]++;
    }
    for(int i=1;i<=n-1;i++){
        if(r[i]>=1){
            continue;
        }
        else{
            cout<<"Not jolly";
            return 0;
        }
    }
    cout<<"Jolly";
}
