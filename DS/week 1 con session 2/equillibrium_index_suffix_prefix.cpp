#include<bits/stdc++.h>
using namespace std;
int main()
{
 int n;
 cin>>n;
 vector<int>v(n);
 for(int i=0;i<n;i++){
    cin>>v[i];
 }
 //prefix sum
 vector<int>pre(n);
 pre[0]=v[0];
 for(int i=1;i<n;i++){
   pre[i]=pre[i-1]+v[i];
 }
 for(int i=0;i<n;i++){
   cout<<pre[i]<<" ";
 }
 cout<<endl;
 //suffix sum
 vector<int>suff(n);
 suff[n-1]=v[n-1];
 for(int i=n-2;i>=0;i--){
   suff[i]=suff[i+1]+v[i];
 }
 for(int i=0;i<n;i++){
   cout<<suff[i]<<" ";
 }
 cout<<endl;
 //check suffix sum and prefix sum equal
 for(int i=0;i<n;i++){
  if(suff[i]==pre[i]){
    cout<<i<<" ";
    //break;
  }
 }
return 0;
}