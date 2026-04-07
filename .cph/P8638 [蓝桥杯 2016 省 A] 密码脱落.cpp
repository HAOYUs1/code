#include<bits/stdc++.h>
using namespace std;
char s[1005],t[1005];
int f[1005][1005];
int main(){
    scanf("%s",s+1);
    int l=strlen(s+1);
    for(int i=1;i<=l;i++){
    	t[i]=s[l-i+1];//t数组是s的颠倒字符串
	}
    for(int i=1;i<=l;i++){//最长公共子序列模板，不多加解释
    	for(int j=1;j<=l;j++){
    		if(s[i]==t[j]){
    			f[i][j]=f[i-1][j-1]+1;
			}
            else{
            	f[i][j]=max(f[i-1][j],f[i][j-1]);
			}
            cout<<f[i][j]<<" ";
		}
        cout<<endl;
	}
	cout<<l-f[l][l];//答案是总长度减最长公共子序列的长度
    return 0;
}

