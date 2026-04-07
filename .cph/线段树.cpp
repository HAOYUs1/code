#include <iostream>
using namespace std;

// 线段树节点结构体：存储区间左右端点和区间和
struct Tree {
    int l, r;
    // 用long long防止大数据量溢出（竞赛常用）
    long long sum;
};

const int N = 2e5 + 10;  // 原数组最大长度
Tree tree[N * 4];        // 线段树数组，开4倍空间保证不越界
int a[N];                // 原数组

// pushup：向上合并子节点信息到当前节点
void pushup(int i) {
    // i<<1 是左子节点（i*2），i<<1|1 是右子节点（i*2+1）
    tree[i].sum = tree[i << 1].sum + tree[i << 1 | 1].sum;
}

// build：递归构建线段树
// i：当前节点编号，l/r：当前节点维护的区间
void build(int i, int l, int r) {
    tree[i].l = l;
    tree[i].r = r;
    // 叶子节点：区间长度为1，直接赋值
    if (l == r) {
        tree[i].sum = a[l];
        return;
    }
    int mid = (l + r) >> 1;  // 等价于 (l+r)/2，位运算更快
    // 递归构建左右子树
    build(i << 1, l, mid);
    build(i << 1 | 1, mid + 1, r);
    // 合并子节点信息到当前节点
    pushup(i);
}

// check：区间查询，查询 [ql, qr] 的区间和
// i：当前节点编号，ql/qr：查询的目标区间
long long check(int i, int ql, int qr) {
    int l = tree[i].l;
    int r = tree[i].r;
    // 情况1：当前节点区间与查询区间无交集，返回0
    if (r < ql || l > qr) {
        return 0;
    }
    // 情况2：当前节点区间完全包含在查询区间内，直接返回sum
    if (ql <= l && r <= qr) {
        return tree[i].sum;
    }
    // 情况3：部分重叠，递归查询左右子树并合并结果
    return check(i << 1, ql, qr) + check(i << 1 | 1, ql, qr);
}

// update：单点更新，给位置p的元素加上k
// i：当前节点编号，p：要更新的原数组位置，k：要加的值
void update(int i, int p, long long k) {
    int l = tree[i].l;
    int r = tree[i].r;
    // 递归终止：找到目标叶子节点
    if (l == r) {
        tree[i].sum += k;
        return;
    }
    int mid = (l + r) >> 1;
    // 判断p在左还是右子区间
    if (p <= mid) {
        update(i << 1, p, k);
    } else {
        update(i << 1 | 1, p, k);
    }
    // 回溯更新父节点信息
    pushup(i);
}

signed main() {
    // 输入加速：关闭同步+解除绑定，大幅提升速度（竞赛必备）
    ios::sync_with_stdio(false);
    cin.tie(0);

    // 测试用例：输入数组长度n，然后输入数组，再进行查询和更新
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    // 构建线段树：根节点编号为1，维护区间[1, n]
    build(1, 1, n);

    // 处理m次操作
    while (m--) {
        int op;
        cin >> op;
        if (op == 1) {
            // 操作1：单点更新，位置p加k
            int p;
            long long k;
            cin >> p >> k;
            update(1, p, k);
        } else if (op == 2) {
            // 操作2：区间查询，查询[ql, qr]的和
            int ql, qr;
            cin >> ql >> qr;
            cout << check(1, ql, qr) << '\n';
        }
    }

    return 0;
}