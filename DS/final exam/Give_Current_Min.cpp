#include<bits/stdc++.h>
using namespace std;
int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N;i++){
        cin >> A[i];
    }
    priority_queue<int, vector<int>, greater<int>> minHeap;
    for (int i = 0; i < N; ++i) {
        minHeap.push(A[i]);
    }
    int Q;
    cin >> Q;
    while (Q--) {
        int command;
        cin >> command;
        if (command == 0) {
            int X;
            cin >> X;
            minHeap.push(X);
            cout << minHeap.top() << endl;
        } 
        else if (command == 1) {
            if (!minHeap.empty()) {
                cout << minHeap.top() << endl;
            } 
            else {
                cout << "Empty" << endl;
            }
        } 
        else if (command == 2) {
    if (!minHeap.empty()){
        minHeap.pop();
        if (!minHeap.empty()) {
            cout << minHeap.top() << endl;
        } 
        else {
            cout << "Empty" << endl;
        }
    } 
    else {
        cout << "Empty" << endl;
        }
    }
}
    return 0;
}