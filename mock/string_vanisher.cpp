#include <iostream>
#include <string>
using namespace std;

int minOperations(string s) {
    int n = s.length();
    int count = 0;
    while (n > 0) {
        // Erase every other character starting from index 0
        string temp = "";
        for (int i = 0; i < n; i++) {
            if (i % 2 == 1) temp += s[i];
        }
        s = temp;
        n = s.length();
        count++;
    }
    return count;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int len;
        string s;
        cin >> len >> s;
        cout << minOperations(s) << endl;
    }
    return 0;
}
