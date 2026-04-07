#include <bits/stdc++.h>
using namespace std;

string s;
char c;

int ele(){
    int a=0,b=0;
    for(auto m:s){
        if(m=='W')a++;
        else if(m=='L') b++;
        else{
            cout<<a<<':'<<b<<endl;
            return 0;
        }

        if(a==11&&b<=9){
            cout<<a<<':'<<b<<endl;
            a=0;b=0;
        }
        else if(b==11&&a<=9){
            cout<<a<<':'<<b<<endl;
            a=0;b=0;
        }
        else if((a>=11&&b>9)||(b>=11&&a>9)){
            if(abs(a-b)>=2){
                cout<<a<<':'<<b<<endl;
                a=0;b=0;
            }
        }
    }
}

int twn(){
    int a=0,b=0;
    for(auto m:s){
        if(m=='W')a++;
        else if(m=='L') b++;
        else{
            cout<<a<<':'<<b<<endl;
            return 0;
        }

        if(a==21&&b<=19){
            cout<<a<<':'<<b<<endl;
            a=0;b=0;
        }
        else if(b==21&&a<=19){
            cout<<a<<':'<<b<<endl;
            a=0;b=0;
        }
        else if((a>=21&&b>19)||(b>=21&&a>19)){
            if(abs(a-b)>=2){
                cout<<a<<':'<<b<<endl;
                a=0;b=0;
            }
        }
    }

}

int main(){
    while(cin>>c){
        if(c=='E'){
            s+=c;
            break;
        }
        s+=c;
    }
    ele();
    cout<<endl;
    twn();
}