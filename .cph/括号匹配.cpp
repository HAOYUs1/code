#include <bits/stdc++.h>
using namespace std;

stack <char> a;

void g(string s){
    stack <char> a;
    for(int i=0;i<s.size();i++){
        if(s[i]=='('||s[i]=='['||s[i]=='{'){
            a.push(s[i]);
        }
        else{
            if(i==0){
                cout<<"NO"<<'\n';
                return;
            }
            if(s[i]==')'){
                if(a.top()=='('){
                    a.pop();
                }
            }
            else if(s[i]==']'){
                if(a.top()=='['){
                    a.pop();
                }
            }
            else{
                if(a.top()=='{'){
                    a.pop();
                }
            }
        }
    }
    if(a.empty()){
        cout<<"YSE"<<'\n';
    }
    else{
        cout<<"NO"<<'\n';
    }
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        g(s);
    }
}
