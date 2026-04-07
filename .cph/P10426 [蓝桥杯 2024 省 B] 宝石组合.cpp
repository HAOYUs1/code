#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int a[100001];

//求两个数的最小公倍数
ll lcm(ll x,ll y){
    return x/__gcd(x,y)*y;
}

//求三个数的最小公倍数
ll lcm3(ll x,ll y,ll h){
    return lcm(lcm(x,y),h);
}

int main()
{
    ll Max=10000000000;
    ll ans_x,ans_y,ans_z;
	ll n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }    
    sort(a+1,a+1+n);
    for(int i=1;i<=n-2;i++){
        for(int j=i+1;j<=n-1;j++){
            for(int z=j+1;z<=n;z++){
                ll s=a[i]*a[j]*a[z]*lcm3(i,j,z)/lcm(i,j)/lcm(i,z)/lcm(j,z);
                if(s<Max){
                    Max=s;
                    ans_x=i;ans_y=j;ans_z=z;
                }
            }
        }
    }
    cout<<ans_x<<" "<<ans_y<<" "<<ans_z;
}
