#include<bits/stdc++.h>
using namespace std;
int main (){
        string s;
        getline(cin,s);
        stringstream ss(s);
        string word;
        bool name=false;
        while(ss>>word){
            if(word=="Jessica"){
                name=true;
                break;
            }
        }
        if(name){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    return 0;
}