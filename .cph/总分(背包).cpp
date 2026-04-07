//01二维数组背包
// #include <iostream>
// #include <queue>
// #include <vector>
// #include <cmath>
// #include <algorithm>
// #include <unordered_map>
// using namespace std;
// typedef long long ll;
// ll a[2000005],b[2000005];//时间 得分
// ll dp[1005][1005];

// int main(){
//     ios::sync_with_stdio(false);
//     cin.tie(0);
//     int m,n;
//     cin>>m>>n;
//     for(int i=1;i<=n;i++){
//         cin>>b[i]>>a[i];
//     }
//     for(int i=1;i<=n;i++){
//         for(int j=m;j>0;j--){
//             if(a[i]<=j){
//                 dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i]]+b[i]);
//             }
//             else{
//                 dp[i][j]=dp[i-1][j];
//             }
//         }
//     }
//     cout<<dp[n][m];
// }

//01一维数组背包
// #include <iostream>
// #include <queue>
// #include <vector>
// #include <cmath>
// #include <algorithm>
// #include <unordered_map>
// using namespace std;
// typedef long long ll;
// ll a[2000005],b[2000005];//时间 得分
// ll dp[1005];

// int main(){
//     ios::sync_with_stdio(false);
//     cin.tie(0);
//     int m,n;
//     cin>>m>>n;
//     for(int i=1;i<=n;i++){
//         cin>>b[i]>>a[i];
//     }
//     for(int i=1;i<=n;i++){
//         for(int j=m;j>=a[i];j--){
//             dp[j]=max(dp[j],dp[j-a[i]]+b[i]);
//         }
//     }
//     cout<<dp[m];
// }

//完全背包问题
#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <algorithm>
#include <unordered_map>
using namespace std;
typedef long long ll;
ll a[2000005],b[2000005];//时间 得分
ll dp[10005];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int m,n;
    cin>>m>>n;
    for(int i=1;i<=n;i++){
        cin>>b[i]>>a[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=a[i];j<=m;j++){
            dp[j]=max(dp[j],dp[j-a[i]]+b[i]);
        }
    }
    cout<<dp[m];
}




