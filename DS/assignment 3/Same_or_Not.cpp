#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int m;
    cin >> m;
    stack<int> stk;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        stk.push(x);
    }
    queue<int> q;
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        q.push(x);
    }
    while (!stk.empty() && !q.empty()) {
        if (stk.top() != q.front()) {
            cout << "NO" << endl;
            return 0;
        }
        stk.pop();
        q.pop();
    }
    if(stk.empty() && q.empty()) {
        cout << "YES" << endl;
    } 
    else{
        cout << "NO" << endl;
    }
    return 0;
}