#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;
    vector<int> arr(n);
    for (int &x : arr)
        cin >> x;

    while (q--)
    {
        int l, r;
        cin >> l >> r;
        --l;
        --r; // convert to 0-based indexing

        unordered_set<int> s;
        for (int i = l; i <= r; ++i)
        {
            s.insert(arr[i]);
        }

        int mex = 0;
        while (s.count(mex))
            ++mex;
        cout << mex << "\n";
    }

    return 0;
}
