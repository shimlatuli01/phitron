#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1005;
char grid[MAXN][MAXN];
bool visited[MAXN][MAXN];
vector<pair<int, int>> directions = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
int n, m;
bool isValid(int i, int j) {
    return i >= 0 && i < n && j >= 0 && j < m && grid[i][j] == '.' && !visited[i][j];
}
int dfs(int si, int sj) {
    visited[si][sj] = true;
    int area = 1;
    for (int i = 0; i < 4; ++i) {
        int ci = si + directions[i].first;
        int cj = sj + directions[i].second;
        if (isValid(ci, cj)) {
            area += dfs(ci, cj);
        }
    }
    return area;
}
int main() {
    cin >> n >> m;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> grid[i][j];
        }
    }
    bool foundComponent = false;
    int minArea = INT_MAX;
    memset(visited, false, sizeof(visited));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '.' && !visited[i][j]) {
                foundComponent = true;
                int area = dfs(i, j);
                minArea = min(minArea, area);
            }
        }
    }
    if (!foundComponent) {
        cout << -1 << endl;
    } 
    else {
        cout << minArea << endl;
    }
    return 0;
}