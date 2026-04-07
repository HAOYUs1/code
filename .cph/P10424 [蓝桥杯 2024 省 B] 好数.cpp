#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;
    int ans=0;
    for(int i=1;i<=n;i++){
        int j=i;
        int b=1;
        int mm=0;
        int m=0;
        while(j){
            int temp=j%10;
            mm++;
            j/=10;
            if(b%2!=0){
                if(temp%2!=0){
                    m++;
                }
                b++;
            }
            else{
                if(temp%2==0){
                    m++;
                }
                b++;
            }
        }
        if(mm==m){
            ans++;
        }
    }
    cout<<ans;
}