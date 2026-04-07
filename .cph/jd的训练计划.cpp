#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    double a=1;
    double b=0;
    double sum=0;
    cin>>n;
    long long temp=n%30;
    if(n>30){
        a+=n/30;
    }
    if(n>=7){
        b=n/7;
    }
    if(n%7==0){
        sum=n-0.5*(b-1);
    }
    else{
        sum=n-0.5*b;
    }
    if(temp==1){
        sum=sum-(a-1)*2-1;
    }
    else{
        sum=sum-a*2;
    }
    cout<<fixed << setprecision(1)<<sum;
}
