#include <iostream>
#include <queue>
using namespace std;

int a[10][10];  
int b[10][10];  
int c[10][10];  
int hp_max[10][10];  
int n, m;

void bfs(int i, int j) {  
    queue<pair<int, int>> q;  
    q.push({i, j});
    hp_max[i][j] = 6;  
    a[i][j] = 6;
    b[i][j] = 0;
    int dx[] = {0, 0, -1, 1};
    int dy[] = {-1, 1, 0, 0};

    while (!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        for (int z = 0; z < 4; z++) {
            int xx = dx[z] + x;
            int yy = dy[z] + y;
            if (xx >= 1 && xx <= n && yy >= 1 && yy <= m && c[xx][yy] != 0) {
                if (c[xx][yy] == 4) {  
                    int temp_hp = a[x][y] - 1;
                    if (temp_hp > 0) {  
                        int new_hp = 6;
                        int new_time = b[x][y] + 1;
                        if (new_hp > hp_max[xx][yy]) {
                            hp_max[xx][yy] = new_hp;
                            a[xx][yy] = new_hp;
                            b[xx][yy] = new_time;
                            q.push({xx, yy});
                        }
                    }
                } else {  
                    if (a[x][y] > 1) {  
                        int new_hp = a[x][y] - 1;
                        int new_time = b[x][y] + 1;
                        if (new_hp > hp_max[xx][yy]) {
                            hp_max[xx][yy] = new_hp;
                            a[xx][yy] = new_hp;
                            b[xx][yy] = new_time;
                            if (c[xx][yy] == 3) {
                                cout << new_time << endl;
                                return;
                            }
                            q.push({xx, yy});
                        }
                    }
                }
            }
        }
    }
    cout << -1 << endl;  
}

int main() {
    int x, y;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> c[i][j];
            hp_max[i][j] = 0;  
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (c[i][j] == 2) {
                x = i;
                y = j;
                goto finded;
            }
        }
    }
finded:
    bfs(x, y);
    return 0;
}