#include<bits/stdc++.h>
using namespace std;
int n,a[114514],len;
string q;
void C()//乘法
{
	for(int i=0;i<len;i++){
		a[i]*=2;
	}
	for(int i=0;i<len+4;i++){
		if(a[i]>=10){
			a[i+1]+=a[i]/10;
			a[i]%=10;
		}
		if(i>=len&&a[i]>0){
			len++;
		}
	}
}
int main()
{
	cin>>n>>q;
	reverse(q.begin(),q.end());
	int p=q.find('.'); 
	
	q.erase(p,1);
	len=q.size();
	for(int i=0;i<q.size();i++){
		a[i]=q[i]-'0';
	}
	for(int i=1;i<=n;i++){
		C();
	}
	if(a[p-1]>=5){
		a[p]+=1;
	}
	for(int i=0;i<len+4;i++){
		if(a[i]>=10){
			a[i+1]+=a[i]/10;
			a[i]%=10;
		}
		if(i>=len&&a[i]>0){
			len++;
		}
	}
	for(int i=len-1;i>=p;i--){
		cout<<a[i];
	}
}
