#include <stdio.h>
#include <iostream>
using namespace std;

int f(int a,int b){
    a++;
    
    cout<<a<<" "<<b<<endl;
}

int main(){
    int a,b;
    cin>>a>>b;
    f(a,b);
    cout<<a<<" "<<b;
}