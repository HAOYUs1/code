#include<bits/stdc++.h>
using namespace std;

string s;
string a;

int main() {
    cin>>s;
    for(int i=0;i<s.length();i++){
        if((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')){
            if(s[i+1]>='0'&&s[i+1]<='9'){
                int f=s[i+1]-'0';
                while(f--)
                a.push_back(s[i]);
                i++; 
            }else{
                a.push_back(s[i]);
            }
        }
    }
    cout<<a;
}