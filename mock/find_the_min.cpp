#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int q;
    cin >> q;
    multiset<int> ms;

    while (q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int x;
            cin >> x;
            ms.insert(x);
        } else {
            if (ms.empty()) {
                cout << "empty\n";
            } else {
                int min_val = *ms.begin();
                cout << min_val << "\n";
                ms.erase(min_val); // removes all occurrences
            }
        }
    }

    return 0;
}
