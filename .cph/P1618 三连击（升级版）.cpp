#include<iostream>
using namespace std;

int a,b,c;
int arr[10];  // 存排列结果
int vis[10];  // 标记用过的数

bool check(int x) {
    return x >= 100 && x <= 999;
}

void dfs(int pos) {
    if (pos > 3) {
        // 拼成三个三位数
        int A = arr[1]*100 + arr[2]*10 + arr[3];
        int B = A * b / a;
        int C = A * c / a;
        
        if (check(B) && check(C) && A*b == B*a && A*c == C*a) {
            cout << A << " " << B << " " << C << endl;
        }
        return;
    }

    for (int i = 1; i <= 9; ++i) {
        if (!vis[i]) {
            vis[i] = 1;
            arr[pos] = i;  // ✅ 正确：第 pos 位放数字 i
            dfs(pos + 1);
            vis[i] = 0;
        }
    }
}

int main() {
    cin >> a >> b >> c;
    dfs(1);
    return 0;
}