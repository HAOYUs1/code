#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long a, n, m, y;
    cin >> a >> n >> m >> y;

    // 特殊情况：第1/2站人数固定为a
    if (y == 1 || y == 2) {
        cout << a << endl;
        return 0;
    }

    // 定义关键数组：
    // u[k]：第k站上车的人数
    // p[k]：第k站开出时车上的总人数
    vector<long long> u(n, 0), p(n, 0);
    
    // 初始化（核心！贴合题目规则）
    u[1] = a;          // 第1站上车a人
    p[1] = a;          // 第1站开出时a人（无人下车）
    u[2] = 0;          // 第2站上车人数先设为0（后续求解）
    p[2] = a;          // 第2站开出时仍为a人（上车=下车）

    // 递推计算到第n-1站（终点站前一站）
    for (int k = 3; k <= n-1; ++k) {
        u[k] = u[k-1] + u[k-2];       // 第k站上车人数=前两站上车和
        p[k] = p[k-1] + u[k] - u[k-1];// 第k站人数=前一站 + 上车 - 下车
    }

    // 求解第2站的上车人数u[2]（关键方程）
    // 终点站下车人数m = 第n-1站开出时人数p[n-1]
    // 展开p[n-1]的表达式：p[n-1] = a + u[2] * (系数)
    // 先提取p[n-1]中u[2]的系数和常数项
    long long constant = 0; // 常数项（仅和a相关）
    long long coeff = 0;    // u[2]的系数
    // 重新计算系数（从第3站开始拆解）
    vector<long long> c(n, 0); // c[k]表示p[k]中u[2]的系数
    c[1] = 0; c[2] = 0;
    vector<long long> con(n, 0); // con[k]表示p[k]中的常数项
    con[1] = a; con[2] = a;
    
    for (int k = 3; k <= n-1; ++k) {
        c[k] = c[k-1] + c[k-2] + 1;  // u[2]系数的递推
        con[k] = con[k-1] + con[k-2];// 常数项的递推
    }

    // 解方程：con[n-1] + c[n-1] * u[2] = m
    long long u2 = (m - con[n-1]) / c[n-1];

    // 计算第y站的人数
    long long ans = con[y] + c[y] * u2;
    cout << ans << endl;

    return 0;
}