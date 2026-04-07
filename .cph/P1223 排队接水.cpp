#include <bits/stdc++.h>
using namespace std;

int main()
{   
    int n;
    cin >> n;  // 先读 n！

    vector<double> v(n+1);  // 读 n 之后再开！
    vector<double> w(n+1);

    for(int i=1; i<=n; i++) {
        cin >> v[i];
        w[i] = v[i];  // 保存原始顺序
    }

    sort(v.begin()+1, v.end());  // 排序

    double total = 0;
    for(int i=1; i<=n; i++){
        total += v[i] * (n - i);  // 正确等待时间总和
    }

    // 输出原始下标
    for(int i=1; i<=n; i++){
        // 遍历找下标（不用 lower_bound，因为 w 无序）
        for(int j=1; j<=n; j++){
            if(w[j] == v[i]){
                cout << j << " ";
                w[j] = -1;  // 防止重复
                break;
            }
        }
    }
    cout << endl;

    printf("%.2lf", total / n);  // 输出平均值
    return 0;
}