#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore(); // Ignore leftover newline

    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;
       // cin.ignore(); // Again, ignore newline before string input
        
        string s;
        getline(cin, s);
        sort(s.begin(), s.end());
        cout << s << endl;
    }
    return 0;
}
