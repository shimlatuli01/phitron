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
//  int flag=0;
//  for(int i=0;i<n-1;i++){
//   if(v[i]<v[i+1]){  //descending order mismatch
//     flag=1;
//     break;
//   }
//  }
//0(1)
//  if(flag==0){
//     cout<<"sorted"<<endl;
//  }
//     else{
//     cout<<"not sorted"<<endl;
//     }

//
 vector<int>copy_v(v); //0(n)
 sort(v.begin(),v.end(),greater<int());//0(n* logn)
 int is_des_sorted=1;
  for(int i=0;i<n;i++){
    if(copy_v[i]==v[i]){
        is_des_sorted=0;
        break;
    }
 }
 if(is_des_sorted==1){
     cout<<" descending sorted"<<endl;
 }
     else{
    cout<<"not descending sorted"<<endl;
    }

return 0;
}