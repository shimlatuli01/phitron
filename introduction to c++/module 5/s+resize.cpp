#include<bits/stdc++.h>
using namespace std;
int main()
{
 string s="Hello world";
 //s.resize(10); //string er size barai nile garbage value print hbe
 s.resize(15,'a');//avbe character set kre dile null value er jaigai character ti print hbe
 cout<<s<<endl;

return 0;
}