#include <iostream>
#include <queue>
#include <algorithm>
#include <string>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

const int N=5*(1e5+7);

long long n;
long long tree[N],x[N],a[N];
long long ans=0;

bool cmp(int i,int j){
    return x[i]==x[j]?i>j:x[i]>x[j];
}

int bit(int x){
    return x&-x; 
}

void update(int x){
    for(int i=x;i<=n;i+=bit(i)){
        tree[i]++;
    }
}

int query(int x){
    int sum=0;
    for(int i=x;i>0;i-=bit(i)){
        sum+=tree[i];
    }
    return sum;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>x[i];
        a[i]=i;
    }    
    sort(a+1,a+n+1,cmp);
    for (int i = 1; i <= n; i++){
        update(a[i]);
        ans += query(a[i] - 1); 
    }
    cout<<ans;
}
