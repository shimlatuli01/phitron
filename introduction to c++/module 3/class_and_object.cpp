#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    char name[100]; // 100 byte
    int roll; //4 byte
    double gpa; //8 byte
};
int main()
{
 Student a;
 a.roll=175;
 a.gpa=3.66;
 char temp[100]="Shimla";
 strcpy(a.name,temp);
 cout<<a.name<<" "<<a.roll<<" "<<a.gpa;
return 0;
}
