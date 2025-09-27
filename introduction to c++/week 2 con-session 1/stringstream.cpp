#include<bits/stdc++.h>
using namespace std;
int main()
{
 string s;
 getline(cin,s);
 stringstream ss(s);
 string word;
 while(ss>>word){
   // cout<<word<<endl;
   if(word=="am"){
    cout<<"yes"<<endl;
    break;
   }
 }
return 0;
}