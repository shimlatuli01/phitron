#include <iostream>
#include <queue>
#include <unordered_set>
using namespace std;

bool canReach(int target) {
    queue<int> q;
    unordered_set<int> visited;

    q.push(1);
    visited.insert(1);

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        if (current == target)
         return true;
        if (current > target)
         continue;

        int add = current + 3;
        int mul = current * 2;

        if (visited.find(add) == visited.end()) {
            q.push(add);
            visited.insert(add);
        }
        if (visited.find(mul) == visited.end()) {
            q.push(mul);
            visited.insert(mul);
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
        cout << (canReach(n) ? "YES" : "NO") << endl;
    }
    return 0;
}

//2no

#include <bits/stdc++.h> 
using namespace std; 
 
vector<int> dp; 
 
bool make_it(int curnt, int n) { 
    if (curnt == n) 
    return true; 
    if (curnt > n) 
    return false; 
    if (dp[curnt] != -1) 
    return dp[curnt]; 
 
    bool add_3 = make_it(curnt + 3, n); 
    bool mul_2 = make_it(curnt * 2, n); 
 
    return (dp[curnt] = add_3 || mul_2); 
 
} 
 
int main() { 
 
    int t; 
    cin >> t; 
 
    while (t--) { 
        int n; 
        cin >> n; 
 
        dp.assign(n + 10, -1); 
 
        if (make_it(1, n)) cout << "YES\n"; 
        else cout << "NO\n"; 
    } 
 
    return 0; 
} 
 
