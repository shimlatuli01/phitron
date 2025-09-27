#include <bits/stdc++.h>
using namespace std;

const int N = 1003;
const long long INF = 1e16;
long long dist[N];
class Edge {
public:
    int u, v, w;
    Edge(int u, int v, int w) {
        this->u = u;
        this->v = v;
        this->w = w;
    }
};
int main() {
    int n, E;
    cin >> n >> E;
    vector<Edge> edges;
    while (E--) {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back(Edge(u, v, w));
    }
    int source;
    cin >> source;
    for (int i = 1; i <= n; i++) {
        dist[i] = INF;
    }
    dist[source] = 0;
    for (int i = 1; i <= n - 1; i++) {
        for (Edge edge : edges) {
            int u = edge.u;
            int v = edge.v;
            int w = edge.w;
            if (dist[u] != INF && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }
    for (Edge edge : edges) {
        int u = edge.u;
        int v = edge.v;
        int w = edge.w;

        if (dist[u] != INF && dist[u] + w < dist[v]) {
            cout << "Negative Cycle Detected" << endl;
            return 0;
        }
    }
    int T;
    cin >> T;
    while (T--) {
        int destination;
        cin >> destination;
        if (dist[destination] == INF) {
            cout << "Not Possible" << endl;
        }
        else {
            cout << dist[destination] << endl;
        }
    }
    return 0;
}