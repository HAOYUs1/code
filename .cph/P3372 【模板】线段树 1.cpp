#include<bits/stdc++.h>
using namespace std;

int n,m;
const int M=1e5+10;
long long arr[M];
long long sum[M<<2];
long long lazy_add[M<<2];

void lazy(int i,long v,int n){
    sum[i]+=(n)*v;
    lazy_add[i]+=v;
}

void down(int i,int ln,int rn){
    if(lazy_add[i]!=0){
        lazy(i<<1,lazy_add[i],ln);
        lazy(i<<1|1,lazy_add[i],rn);
        lazy_add[i]=0;
    }
}

void up(int i){
    sum[i]=sum[i<<1]+sum[i<<1|1];
}

void bulid(int l,int r,int i){
    if(l==r){
        sum[i]=arr[l];
    }else{
        int mid=(l+r)/2;
        bulid(l,mid,i<<1);
        bulid(mid+1,r,i<<1|1);
        sum[i]=sum[i<<1]+sum[i<<1|1];
    }
}

long long query(int ltab,int rtab,int l,int r,int i){
    if(ltab<=l&&rtab>=r){
        return sum[i]; 
    }
    int mid=(l+r)>>1;
    down(i,mid-l+1,r-mid);
    long long ans=0;
    if(ltab<=mid){
        ans+=query(ltab,rtab,l,mid,i<<1);
    }
    if(rtab>mid){
        ans+=query(ltab,rtab,mid+1,r,i<<1|1);
    }
    return ans;

}

void add(int ltab,int rtab,long long vtab,int l,int r,int i){
    if(ltab<=l&&r<=rtab){
        lazy(i,vtab,r-l+1);
    }
    else{
        int mid=(l+r)>>1;
        down(i,mid-l+1,r-mid);
        if(ltab<=mid){
            add(ltab,rtab,vtab,l,mid,i<<1);
        }
        if(rtab>mid){
            add(ltab,rtab,vtab,mid+1,r,i<<1|1);
        }
        up(i);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    bulid(1,n,1);
    while(m--){
        int p;
        cin>>p;
        if(p==1){
            int x,y;
            long long k;
            cin>>x>>y>>k;
            add(x,y,k,1,n,1);
        }
        else{
            int x,y;
            cin>>x>>y;
            cout<<query(x,y,1,n,1)<<'\n';
        }
    }
}


