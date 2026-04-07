#include<bits/stdc++.h>
using namespace std;

bool dfs(int n, int k) {
    if(n==1){
        return true;
    }
    else{
        if(k%2==0){
            int kk=k/2;
            if(dfs(n-1,kk)){
                return false;
            }
            return true;
        }
        else{
            int kk=(k+1)/2;
            if(dfs(n-1,kk)){
                return true;
            }
            return false;
        }
    }
}

int main() {
    int m;
    cin >> m;
    while (m--) {
        int n, k;
        cin >> n >> k;
        if(dfs(n,k)){
            cout<<"RED"<<endl;
        }
        else{
            cout<<"BLACK"<<endl;
        }
    }
   
    return 0;
}