#include <bits/stdc++.h>
using namespace std;

int main()
{
    string str;
    while (getline(cin, str)) {
    int fre[26] = {0};

    for (int i = 0; i < str.length(); i++)
    {
        fre[str[i] - 'a']++;
    }
    for (int i = 0; i < 26; i++)
    {
        if (fre[i] > 0)
        {
            for(int j = 0; j < fre[i]; j++)
            {
                cout << (char)(i + 'a');
            }
        }
    }
    cout<<endl;
}
    return 0;
}
