#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    while (N > 0) {
        if (N % 10 == 7) {
            cout << "Lucky\n";
            return 0;
        }
        N /= 10;
    }

    cout << "Not Lucky\n";
    return 0;
}


//another code
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long N;
    cin >> N;

    bool found = false;
    while (N > 0) {
        if (N % 10 == 7) {
            found = true;
            break;
        }
        N /= 10;
    }

    if (found) {
        cout << "Lucky\n";
    } else {
        cout << "Not Lucky\n";
    }

    return 0;
}
