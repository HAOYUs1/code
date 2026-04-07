#include <bits/stdc++.h>
using namespace std;

// const int M=50001;

// int a[M];
// long long b[M*4];

// void build(int l,int r,int i){
//     if(l==r){
//         b[i]=a[l];
//     }
//     else{
//         int mid=(l+r)>>1;
//         build(l,mid,i<<1);
//         build(mid+1,r,i<<1|1);
//         b[i]=b[i<<1]+b[i<<1|1];
//     }
// }

// int query(int ll,int rr,int l,int r,int i){
//     if(ll<=l&&rr>=r){
//         return b[i];
//     }
//     long long ans=0;
//     int mid=(l+r)>>1;
//     if(ll<=mid){
//         ans+=query(ll,rr,l,mid,i<<1);
//     }
//     if(rr>mid){
//         ans+=query(ll,rr,mid+1,r,i<<1|1);
//     }
//     return ans;
// }

// bool f(long long x){
//     if(x%7==0){
//         return true;
//     }
//     else{
//         return false;
//     }
// }

// int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++) cin>>a[i];
//     build(1,n,1);
//     int ma=0;
//     for(int i=1;i<=n;i++){
//         for(int j=i;j<=n;j++){
//             if(f(query(i,j,1,n,1))){
//                 ma=max(ma,(j-i+1));
//             }
//         }
//     }
//     cout<<ma;
// }

int a[50001];
int last[7],first[7];

int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        a[i]=(a[i]+a[i-1])%7;
    }
    for(int i=n;i>=1;i--){
        first[a[i]]=i;
    }
    first[0]=0;
    for(int i=i;i<=n;i++){
        last[a[i]]=i;
    }
    int ma=0;
    for(int i=0;i<=6;i++){
        ma=max(ma,last[i]-first[i]);
    }
    cout<<ma;
}