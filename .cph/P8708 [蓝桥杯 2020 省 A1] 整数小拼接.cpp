#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,s;
ll k,a[100010];
ll pj(int i,int j){//整数i与整数j拼接
	ll tj=j,sj=1;
    while(tj>0){sj*=10;tj/=10;}//算出整数j的位数
    return i*sj+j;
}
int main(){
	scanf("%d%lld",&n,&k);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+n+1);//将数组从小到大排列
	int i=1,j=n;
	while(i!=j){
		ll t=pj(a[i],a[j]);
		if(t<=k){s+=j-i;i++;}//如果小于等于k，那么统计答案
		else j--; //否则移动j指针，缩小范围
	}
 	//反着再拼一遍 
	i=1;j=n;
	while(i!=j){
		ll t=pj(a[j],a[i]);
		if(t<=k){s+=j-i;i++;}
		else j--; 
	}
	printf("%d",s);
	return 0;
}
