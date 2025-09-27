#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
 int n;
 cin>>n;
 vector<int>v(n);
 for(int i=0;i<n;i++){
    cin>>v[i];
 }
 sort(v.begin(),v.end());
 int flag=0;
 for(int i=0;i<n-1;i++){
  if(v[i]==v[i+1]){
    //i=n-2
    //v[i-2]==v[i-2+1]
    flag=1;
    //break;
  }
 }
 if(flag==0){
    cout<<"No duplicate"<<endl;
 }
    else{
    cout<<"duplicate"<<endl;
    }
return 0;
}