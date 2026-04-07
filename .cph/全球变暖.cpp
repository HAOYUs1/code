#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int N = 105;
char g[N][N];
bool st[N][N];
int n;


int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

bool w(int x, int y) {
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx >= 0 && nx < n && ny >= 0 && ny < n && g[nx][ny] == '0') {
            return true;
        }
    }
    return false;
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> g[i];
    }
    
  
    bool changed = true;
    while (changed) {
        changed = false;
        vector<pair<int, int>> toFlood;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (g[i][j] == '1' && w(i, j)) {
                    toFlood.push_back({i, j});
                }
            }
        }
        for (auto& p : toFlood) {
            int x = p.first, y = p.second;
            g[x][y] = '0';
            changed = true;
        }
    }
    int ans = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            st[i][j] = false;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (g[i][j] == '1' && !st[i][j]) {
                ans++;
                queue<pair<int, int>> q;
                q.push({i, j});
                st[i][j] = true;
                while (!q.empty()) {
                    auto t = q.front();
                    q.pop();
                    int x = t.first, y = t.second;
                    for (int k = 0; k < 4; k++) {
                        int nx = x + dx[k];
                        int ny = y + dy[k];
                        if (nx >= 0 && nx < n && ny >= 0 && ny < n && 
                            g[nx][ny] == '1' && !st[nx][ny]) {
                            st[nx][ny] = true;
                            q.push({nx, ny});
                        }
                    }
                }
            }
        }
    }
    
    cout << ans << endl;
    return 0;
}