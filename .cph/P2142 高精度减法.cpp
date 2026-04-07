#include<bits/stdc++.h>
using namespace std;

int x[10086] = {0};  
int y[10086] = {0};
int c[10086] = {0};
bool f=true;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string a,b;
    cin>>a>>b;
    if(a.length()<b.length()||(a.length()==b.length()&&a<b)){
        swap(a,b);
        f=false;
    }
    for(int i=a.length();i>=1;i--){
        x[a.length()-i+1]=a[i-1]-'0';
    }
    for(int i=b.length();i>=1;i--){
        y[b.length()-i+1]=b[i-1]-'0';
    }
    int len=a.length();
    for(int i=1;i<=len;i++){
        if(x[i]<y[i]){
            x[i+1]--;
            x[i]+=10;
        }
        c[i]=x[i]-y[i];
    }
    int m=0;
    for(int i=len;i>=1;i--){
        if(c[i]!=0){
            m=i;
            break;
        }
    }
    if(m==0){
        cout<<0;
        return 0;
    }
    if(!f){
        cout<<'-';
    }
    for(int i=m;i>=1;i--){
        cout<<c[i];
    }
}


