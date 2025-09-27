#include<bits/stdc++.h>
using namespace std;
int main()
{
 string s;
 cin>>s;
 cout<<s.size()<<endl;
//  for(int i=0;i<s.size();i++){
//     cout<<s[i]<<" ";
//  }
//  cout<<endl;
//s[3]=' ';
// s[2]='m';//kono char bshate chaile
// cout<<s<<endl;
cout<<s.front()<<endl; //s[0] mane first idx er val
cout<<s.back()<<endl; //s[size-1] mane last idx er val
return 0;
}
//getline(cin,s)// line input nite chaile