//子结点
#include<bits/stdc++.h>
using namespace std;

const int N = 1005;
vector<int> s[N];

int main(){
	int T; cin >> T;
	while(T--){
		//每次询问前清空数组
		for(int i = 0; i < N; i++){
			s[i].clear();
		}
		int n, Q; cin >> n >> Q;
		for(int i = 1; i <= n; i++){
			//输入每一个结点的父节点
			int fa;
			cin >> fa;
			if(fa != 0){
				//二维动态数组
				s[fa].push_back(i);
			}
		}
		while(Q--){
			int x;cin >> x;
			cout << s[x].size();
			for(int i = 0; i < s[x].size(); i++){
				cout << " " << s[x][i];
			}
			cout << endl;
		}
	}
}