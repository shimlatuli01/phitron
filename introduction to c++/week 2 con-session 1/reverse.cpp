#include<bits/stdc++.h>
using namespace std;
int main()
{
 string s;
 cin>>s;
 //reverse(s.begin(),s.end());
 sort(s.begin(),s.end());//lexicographically sort
 cout<<s<<endl;
return 0;
}