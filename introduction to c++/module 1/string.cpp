#include<iostream>
using namespace std;
int main(){
int x;
cin>>x;
cin.ignore();//aita na dile int input neyar por string ta print hbe na
char s[100];
//fgets(s,100,stdin);//c te space soho print krte
cin.getline(s,100);
cout<<x<<endl<<s<<endl;
    return 0;
}