#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];

    map<int, pair<int, int>> pos;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (pos.count(arr[i]) == 0) {
            pos[arr[i]] = {i + 1, i + 1}; // first time seen
        } else {
            pos[arr[i]].second = i + 1; // update last position
        }
    }

    for (auto it : pos) {
        cout << it.first << " " << it.second.first << " " << it.second.second << "\n";
    }

    return 0;
}
