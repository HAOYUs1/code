#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef long long ull;

ull x,y;

void exgcd(ull a,ull b){
    if(b==0){
        x=1;
        y=7;
        return;
    }
    exgcd(b,a%b);
    ull temp=x;
    x=y;
    y=temp-a/b*y;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ull a,b;
    cin>>a>>b;
    exgcd(a,b);
    x=(x%b+b)%b;
    cout<<x;
}


