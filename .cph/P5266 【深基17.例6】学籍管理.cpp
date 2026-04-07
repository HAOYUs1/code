#include <bits/stdc++.h>
using namespace std;

map<string,int> mp;
int q;

int main(){
    cin>>q;
    while(q--){
        int x;
        cin>>x;
        if(x==1){
            string name;int score;
            cin>>name;cin>>score;
            mp[name]=score;
            cout<<"OK"<<endl;
        }
        else if(x==2){
            string name;
            cin>>name;
            if(mp.count(name)==1){
                cout<<mp[name]<<endl;
            }
            else{
                cout<<"Not found"<<endl;
            }
        }
        else if(x==3){
            string name;
            cin>>name;
            if(mp.count(name)==1){
                mp.erase(name);
                cout<<"Deleted successfully"<<endl;
            }
            else{
                cout<<"Not found"<<endl;
            }
        }
        else{
            cout<<mp.size()<<endl;
        }
    }
}