#include <bits/stdc++.h>
using namespace std;
const int mm=100000;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, l;
    cin >> n >> l;
    vector<string> s(n);
    for (int i = 0; i < n; i++) cin >> s[i];

    long long ans = 0;

    for (int j = 0; j < l; j++) {
        unordered_map<string, int> mp;
        mp.reserve(n * 2);

        for (int i = 0; i < n; i++) {
            string t = s[i].substr(0, j) + s[i].substr(j + 1);
            mp[t]++;
        }

        for (auto &p : mp) {
            long long c = p.second;
            ans += c * (c - 1) / 2;
        }
    }

    cout << ans;
    return 0;
}
