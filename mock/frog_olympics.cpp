#include <iostream>
#include <queue>
#include <vector>
using namespace std;

bool canReach(int n, const vector<int>& jumps) {
    vector<bool> visited(n + 1, false);
    queue<int> q;
    q.push(0);
    visited[0] = true;

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        for (int jump : jumps) {
            int next = current + jump;
            if (next == n) return true;
            if (next < n && !visited[next]) {
                visited[next] = true;
                q.push(next);
            }
        }
    }
    return false;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        bool leapy = canReach(n, {3, 4});
        bool jumpster = canReach(n, {3, 5});

        if (leapy && jumpster) cout << "Both\n";
        else if (leapy) cout << "Leapy\n";
        else if (jumpster) cout << "Jumpster\n";
        else cout << "None\n";
    }
    return 0;
}
