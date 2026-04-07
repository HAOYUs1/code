#include <bits/stdc++.h>
using namespace std;

map<int, int> mp;

int main() {
    int n;
    cin >> n;
    while (n--) {
        int x, y;
        cin >> x >> y;

        // 操作1：添加键y（用count判断，避免自动插入无效键）
        if (x == 1) {
            if (mp.count(y) == 0) {
                mp[y] = 1;
            }
            else{
                cout<<"Already Exist"<<endl;
            }
            continue;
        }

        // 操作2：查询并删除
        if (x == 2) {
            // 场景1：map为空
            if (mp.empty()) {
                cout << "Empty" << endl;
                continue;
            }

            // 场景2：存在键y
            if (mp.count(y)==1) {
                cout << y << endl;
                mp.erase(y);
                continue;
            }

            // 场景3：不存在键y，找最近的键
            auto it = mp.lower_bound(y); // 第一个≥y的键
            int target = -1;

            // 记录比y小的最大键（it的前一个）
            int less_key = (it != mp.begin()) ? prev(it)->first : -1;
            // 记录比y大的最小键（it本身）
            int greater_key = (it != mp.end()) ? it->first : -1;

            // 选择最近的键
            if (less_key == -1) {
                // 只有比y大的键
                target = greater_key;
            } else if (greater_key == -1) {
                // 只有比y小的键
                target = less_key;
            } else {
                // 两者都有，比较差值（差值相等选更小的键）
                int diff_less = y - less_key;
                int diff_greater = greater_key - y;
                target = (diff_less <= diff_greater) ? less_key : greater_key;
            }

            // 输出并删除最近的键
            cout << target << endl;
            mp.erase(target);
        }
    }
    return 0;
}