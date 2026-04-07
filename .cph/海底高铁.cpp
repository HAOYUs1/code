#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int n,m;
long long sum=0;
int p[100001];
int a[100001],b[100001],c[100001];
long long d1[100001],q1[100001];
long long s1,s2;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        cin>>p[i];
    }
    for(int i=1;i<=n-1;i++){
        cin>>a[i]>>b[i]>>c[i];
    }
    for(int i=1;i<=m-1;i++){
        int begin=p[i];
        int end=p[i+1];
        if(end<begin){
            d1[end]++;
            d1[begin]--;
        }
        else{
            d1[begin]++;
            d1[end]--;
        }
    }
    for(int i=1;i<=n-1;i++){
        q1[i]=q1[i-1]+d1[i];
    }
    for(int i=1;i<=n-1;i++){
        if(q1[i]>0){
            s1=b[i]*q1[i]+c[i];
            s2=a[i]*q1[i];
            if(s1>s2){
                sum+=s2;
            }
            else{
                sum+=s1;
            }
        }
    }
    cout<<sum;
}
