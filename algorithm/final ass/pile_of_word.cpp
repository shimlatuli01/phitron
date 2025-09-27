#include <iostream>
#include <algorithm>
using namespace std;

bool isPileOfWord(string a, string b) {
    // If lengths differ, they can't be anagrams
    if (a.length() != b.length()) return false;

    // Sort both strings and compare
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    return a == b;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string a, b;
        cin >> a >> b;
        if (isPileOfWord(a, b)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}

//2no



#include <bits/stdc++.h> 
using namespace std; 
 
int main() 
{ 
    int n; 
    cin >> n; 
    cin.ignore(); 
 
    while (n--) 
    { 
        string S1, S2; 
        cin >> S1 >> S2; 
 
        if (S1.length() != S2.length()) 
        { 
            cout << "NO\n"; 
            continue; 
        } 
 
        int frq1[26] = {0}; 
        int frq2[26] = {0}; 
 
        for (char c : S1) 
        { 
            frq1[c - 'a']++; 
        } 
        for (char c : S2) 
        { 
            frq2[c - 'a']++; 
        } 
 
        bool isPile = true; 
        for (int i = 0; i < 26; i++) 
        { 
            if (frq1[i] != frq2[i]) 
            { 
                isPile = false; 
                break; 
            } 
        } 
 
if (isPile) 
cout << "YES\n"; 
else 
cout << "NO\n"; 
} 
return 0; 
}