#include <iostream>
#include <queue>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

int n;
string s[2001];
int ans=0;
int f[2001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    for(int i=1;i<=n;i++){
        f[i]=1;
        for(int j=1;j<i;j++){
            if(s[j]==s[i].substr(0,s[j].size())){
                f[i]=max(f[i],f[j]+1);
            }
        }
        ans=max(f[i],ans);
    }
    cout<<ans;
}
