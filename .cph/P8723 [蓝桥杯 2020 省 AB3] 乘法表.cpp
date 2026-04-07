#include<bits/stdc++.h>
using namespace std;

int p;

string f(int x){
    string s;
    while(x){
        int a=x%p;
        if(a>=10){
            s.push_back(char(a+55));
        }   
        else{
            s.push_back(a+'0');
        }
        x=x/p;
    }
    return s;
}

int main(){
    cin>>p;
    for(int i=1;i<p;i++){
        for(int j=1;j<=i;j++){
            string s=f(i*j);
            reverse(s.begin(),s.end());
            cout<<f(i)<<'*'<<f(j)<<'='<<s<<" ";
        }
        cout<<endl;
    }
}
