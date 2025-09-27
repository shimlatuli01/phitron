#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> book(n);
    for (int i = 0; i < n; i++)
    {
        cin >> book[i];
    }

    int target;
    cin >> target;

    int index = -1;

    for (int i = 0; i < n; i++)
    {
        if (book[i] == target)
        {
            index = i;
            break;
        }
    }

    cout << index << endl;

    return 0;
}