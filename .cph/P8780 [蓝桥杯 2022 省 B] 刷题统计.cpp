#include <bits/stdc++.h>
using namespace std;

int main(){
    long long a,b,n;
    cin>>a>>b>>n;
    long long ans=0;long long day=0;long long x=1;
    long long week=a*5+2*b;
    if(n/week!=0){
        long long temp=n/week;
        day+=temp*7;
        ans+=temp*week;
    }
    while(ans<n){
        if(x%7==0||x%6==0){
            ans+=b;
            day++;
            x++;
        }
        else{
            ans+=a;
            day++;
            x++;
        }
    }
    cout<<day;
}