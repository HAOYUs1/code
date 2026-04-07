#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

// 扩大数组范围，避免越界（题目中x/y最大1e6，2*x可能到2e6）
const int MAX = 2000010;
vector<int> p(MAX, -1);  // 记录步数，-1表示未访问
vector<int> v(MAX, 0);   // 访问标记
int ans = 0;             // 最终答案

// 把递归改成队列实现的BFS（核心修改）
void bfs(int x, int y) {
    queue<int> q;        // BFS核心：队列
    q.push(x);           // 起点入队
    v[x] = 1;            // 标记已访问
    p[x] = 0;            // 起点步数为0

    while (!q.empty()) {
        int now = q.front();  // 取队首元素
        q.pop();

        // 找到目标，记录步数并退出
        if (now == y) {
            ans = p[now];
            return;
        }

        // 处理+1操作
        if (now + 1 < MAX && !v[now + 1]) {
            v[now + 1] = 1;
            p[now + 1] = p[now] + 1;
            q.push(now + 1);
        }
        // 处理-1操作（确保不小于0）
        if (now - 1 >= 0 && !v[now - 1]) {
            v[now - 1] = 1;
            p[now - 1] = p[now] + 1;
            q.push(now - 1);
        }
        // 处理*2操作
        if (now * 2 < MAX && !v[now * 2]) {
            v[now * 2] = 1;
            p[now * 2] = p[now] + 1;
            q.push(now * 2);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;

        // 每组测试用例前重置变量和数组（关键：避免上一组数据污染）
        ans = 0;
        fill(p.begin(), p.begin() + MAX, -1);
        fill(v.begin(), v.begin() + MAX, 0);

        // 特殊情况：x >= y时，只能一步步减，直接返回x-y
        if (x >= y) {
            cout << x - y << endl;
            continue;
        }

        // 执行BFS找最短步数
        bfs(x, y);
        cout << ans << endl;
    }
    return 0;
}