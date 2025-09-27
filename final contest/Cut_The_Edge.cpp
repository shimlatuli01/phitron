#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int MAXN = 100005;
vector<int> adj[MAXN];
int strength[MAXN];
bool visited[MAXN];

void bfs(int root) {
    queue<pair<int, int>> q;
    q.push({root, 0});
    visited[root] = true;

    while (!q.empty()) {
        int node = q.front().first;
        int depth = q.front().second;
        q.pop();
        strength[node] = depth * 2;

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push({neighbor, depth + 1});
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int q;
    cin >> q;
    while (q--) {
        int u, v;
        // Remove edge u-v
        adj[u].erase(remove(adj[u].begin(), adj[u].end(), v), adj[u].end());
        adj[v].erase(remove(adj[v].begin(), adj[v].end(), u), adj[v].end());
    }

    // Reset visited and strength
    fill(visited, visited + n + 1, false);

    // Recalculate strengths for each disconnected component
    for (int i = 1; i <= n; ++i) {
        if (!visited[i]) {
            bfs(i);
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << strength[i] << " ";
    }
    cout << "\n";

    return 0;
}
