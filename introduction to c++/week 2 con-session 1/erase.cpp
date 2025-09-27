#include<bits/stdc++.h>
using namespace std;
int main()
{
 string s1;
 cin>>s1;
 //s1.erase(2);//(idx)mane 2ta char er por sb dlt hoye jbe
 s1.erase(2,1);//(idx,koita char dlt krbo)2 ta char er por sdhu 1 char dlt hoye bakigula tkhbe
 cout<<s1.size()<<endl;
 cout<<s1<<endl;
return 0;
}
//insert function
//s.insert(3,"gram");//(idx and string)//kon idx theke insert krbo tah blbo