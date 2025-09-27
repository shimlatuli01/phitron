#include<bits/stdc++.h>
using namespace std;
int main()
{
 string s;
 getline(cin,s);
 cout<<s<<endl;
 stringstream ss(s);
 string word;
 int cnt=0;//koita word ache tah jnte;
 while(ss>>word){
    cout<<word<<endl;
    cnt++;
 }
 cout<<cnt<<endl;
return 0;
}