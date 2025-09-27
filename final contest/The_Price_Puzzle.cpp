#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> prices(n);
    for (int &x : prices) cin >> x;

    // Generate all subset sums
    set<int> sums;
    sums.insert(0); // empty subset
    for (int price : prices) {
        vector<int> newSums;
        for (int s : sums) {
            newSums.push_back(s + price);
        }
        for (int ns : newSums) {
            sums.insert(ns);
        }
    }

    int q;
    cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        int count = 0;
        for (int s : sums) {
            if (s >= l && s <= r) count++;
        }
        cout << count << "\n";
    }

    return 0;
}
