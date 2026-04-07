#include <bits/stdc++.h>
#include <algorithm>
using namespace std;

// int main(){
//     int ans=0;
//     for(int i=1;i<=49;i++) ans+=i;
//     for(int i=1;i<=6;i++) ans-=i;
//     cout<<ans;
// }
// 1204

const double l=343720;
const double w=233333;
int main(){
    double ans=0;
    double p=15/17;
    int w_n=2;
    while(true){
        double temp=l/(w_n*w);
        if(temp==p){
            ans=2*(l/p);
        }
        w_n*=2;
    }
    cout<<ans;
}
