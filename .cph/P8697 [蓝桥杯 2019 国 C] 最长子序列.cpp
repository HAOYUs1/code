#include <bits/stdc++.h>
using namespace std;
const int N=1005;
int f[N][N];
string s,t;

int main() {
    cin >> s;
    cin >> t;
    s = " " + s;
    t = " " + t;
    int l_s = s.size()-1;
    int l_t = t.size()-1;
    int ans=0;
    for(int i=1,j=1;i<=l_s&&j<=l_t;i++){
        if(s[i]==t[j]) j++,ans++;
    }
    cout<<ans;
}