#include<bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin >> T;
    cin.ignore(); // Clear the input buffer once
    
    while (T--) {
        string S;
        getline(cin, S);
        map<string, int> mp;
        string answerWord;
        int mx = 0;
        string word;
        
        // Process each character in the sentence
        for (char ch : S) {
            if (ch == ' ') {
                // When we hit a space, process the completed word
                if (!word.empty()) {
                    mp[word]++;
                    if (mp[word] > mx) {
                        mx = mp[word];
                        answerWord = word;
                    }
                    word = "";
                }
            } 
            else {
                // Build the current word character by character
                word += ch;
            }
        }
        
        // Process the last word (which doesn't end with a space)
        if (!word.empty()) {
            mp[word]++;
            if (mp[word] > mx) {
                mx = mp[word];
                answerWord = word;
            }
        }
        
        cout << answerWord << " " << mx << endl;
    }
    return 0;
}