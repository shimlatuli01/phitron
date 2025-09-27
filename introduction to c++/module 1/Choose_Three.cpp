#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
 int n;
 cin>>n;
 int arr[n];
 for(int i=1;i<=n;i++){
    cin>>arr[i];
 }
 int target;
 cin>>target;
 int flag=0;
 for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
       int sum=arr[i]+arr[j];
       if(sum=target){
        cout<<"YES"<<endl;
        flag=1;
        break;
       }
    }
 
 if(flag){
    break;
 }
}
    if(flag==0){
    cout<<"NO"<<endl;
       }
    }
return 0;
}