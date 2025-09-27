
#include <bits/stdc++.h> 
using namespace std; 
 
int main() 
{ 
    long long n; 
    cin >> n; 
 
    if (n == 0) 
    { 
        cout << 0 << endl; 
        return 0; 
    } 
    if (n == 1 || n == 2) 
    { 
        cout << 1 << endl; 
        return 0; 
    } 
    if (n == 3) 
    { 
        cout << 2 << endl; 
        return 0; 
    } 
 
    vector<long long> a(n + 1); 
 
    a[0] = 0; 
    a[1] = 1; 
    a[2] = 1; 
    a[3] = 2; 
 
    for (int i = 4; i <= n; i++) 
    { 
        a[i] = a[i - 1] + a[i - 2] + a[i - 3] + a[i - 4]; 
    } 
 
    cout << a[n] << endl; 
 
    return 0; 
} 
