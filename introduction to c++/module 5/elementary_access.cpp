#include<bits/stdc++.h>
using namespace std;
int main()
{
 string s;
 cin>>s;
 cout<<s[4]<<endl; //index print
 cout<<s.at(0)<<endl; //function k first bracket diye call krte hoi
 cout<<s[s.size()-1]<<endl;
 cout<<s.back()<<endl; //last character ta print krbe
 cout<<s.front()<<endl; //samner character print krbe
return 0;
}
