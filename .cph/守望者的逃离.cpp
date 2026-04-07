#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int m,s,t;
    cin>>m>>s>>t;
    int run=0,fla=0;
    for(int i=1;i<=t;i++){
        if(m>=10){
            m-=10,fla+=60,run+=17;
        } 
        else{
            if(fla>run)run=fla;
            m+=4;run+=17;
        }
        if(max(fla,run)>=s){
            cout<<"Yes"<<'\n';
            cout<<i;
            return 0;
        }
    }
    cout<<"No"<<'\n';
    cout<<max(fla,run)<<'\n';
}


