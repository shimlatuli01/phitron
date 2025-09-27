#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    int marks;
};
//custom compare function
bool cmp(Student l,Student r){
//    // if(l.marks<r.marks)
//    if(l.marks>=r.marks)//jkn marks 2ta same hbe
//     {
//         return true;
//     }
//     else{
//         return false; 
//     }
return l.marks<r.marks; // ai line ta likhle e if else dite hbe na
}
int main()
{
 int n;
 cin>>n;
 Student a[n];
 for(int i=0;i<n;i++){
    cin>>a[i].name>>a[i].roll>>a[i].marks;
 }
 sort(a,a+n,cmp);
 for(int i=0;i<n;i++){
  cout<<a[i].name<<" "<<a[i].roll<<" "<<a[i].marks<<endl;;
 }
 
return 0;
}