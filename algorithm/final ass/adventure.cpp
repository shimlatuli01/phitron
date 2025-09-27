#include <bits/stdc++.h> 
using namespace std; 

int dp[1005][1005]; 

int knapsack(int itemCount, int max_w, vector<int> & value, vector<int> & weight) 
{ 
    if (itemCount == 0 || max_w == 0) 
    { 
        return 0; 
    } 

    if (dp[itemCount][max_w] != -1) 
    { 
        return dp[itemCount][max_w]; 
    } 
    if (weight[itemCount - 1] <= max_w) 
    { 
        int takeItem = value[itemCount - 1] + knapsack(itemCount - 1, max_w - weight[itemCount - 1], value, weight); 
        int skipItem = knapsack(itemCount - 1, max_w, value, weight); 
        return dp[itemCount][max_w] = max(takeItem, skipItem); 
    } 
    else 
    { 
        return dp[itemCount][max_w] = knapsack(itemCount - 1, max_w, value, weight); 
    } 
} 

int main() 
{ 
    int tc; 
    cin >> tc; 

    while (tc--) 
    { 
        int itemCount, max_w; 
        cin >> itemCount >> max_w; 

        vector<int> value(itemCount), weight(itemCount); 
        for (int i = 0; i < itemCount; i++) 
        { 
            cin >> weight[i]; 
        } 
        for (int i = 0; i < itemCount; i++) 
        { 
            cin >> value[i]; 
        } 

        for (int i = 0; i <= itemCount; i++) 
        { 
            for (int j = 0; j <= max_w; j++) 
            { 
                dp[i][j] = -1; 
            } 
        } 

        cout << knapsack(itemCount, max_w, value, weight) << endl; 
    } 

    return 0; 
} 
