#include<bits/stdc++.h>
using namespace std;
int main()
{
 int a[4]={10,20,30,40};
 //cout<<&a[0]<<endl;
 //cout<<a<<endl;
 *(a+0)=100;
 *(a+1)=200;
 for(int i;i<4;i++){
    cout<<a[i]<<endl;
 }
return 0;
}