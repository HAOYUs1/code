#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;

long long gcd(long long x,long long y){
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long a,b;
    cin>>a>>b;
    cout<<gcd(a,b);
}


