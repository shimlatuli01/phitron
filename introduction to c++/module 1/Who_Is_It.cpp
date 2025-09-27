#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int ID;
    string name;
    char Section;
    int Total_marks;
};

int main()
{
    int t;
    cin >> t;
     for (int i = 1; i <= t; i++){
    Student topper;
    for (int i = 1; i <= 3; i++)
    {

        Student tem;
        cin >> tem.ID >> tem.name >> tem.Section >> tem.Total_marks;
        if (i == 1)
        {
            topper = tem;
        }
        else
        {
            if (tem.Total_marks > topper.Total_marks)
            {
                topper = tem;
            }
            else if (tem.Total_marks == topper.Total_marks)
            {
                if (tem.ID < topper.ID)
                {
                    topper = tem;
                }
            }
        }
    }

    cout << topper.ID << " " << topper.name << " " << topper.Section << " " << topper.Total_marks << endl;
}
    return 0;
}
