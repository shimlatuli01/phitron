#include <bits/stdc++.h>
using namespace std;
const int MAX = 1000;
char building[MAX][MAX];
bool visited[MAX][MAX];
vector<int> apartmentSizes;
vector<pair<int, int>>d={{0,1},{0,-1},{-1,0},{1,0}};
int N, M;
bool isValid(int x, int y) {
    if(x >= 0 && x < N && y >= 0 && y < M && building[x][y] == '.' && !visited[x][y]) return true;
    return false;
}
void dfs(int x, int y, int &roomCount) {
    visited[x][y] = true;
    roomCount++;
    for (int i = 0; i < 4; i++) {
        int newX = x + d[i].first;
        int newY = y + d[i].second;
        if (isValid(newX, newY)) {
            dfs(newX, newY, roomCount);
        }
    }
}
int main() {
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> building[i][j];
            visited[i][j] = false;
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (building[i][j] == '.' && !visited[i][j]) {
                int roomCount = 0;
                dfs(i, j, roomCount);
                apartmentSizes.push_back(roomCount);
            }
        }
    }
    sort(apartmentSizes.begin(), apartmentSizes.end());
    for (int size : apartmentSizes) {
        cout << size << " ";
    }
    if (apartmentSizes.empty()) {
        cout << 0;
    }
    cout << endl;
    return 0;
}