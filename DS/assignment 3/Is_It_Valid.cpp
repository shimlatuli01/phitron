#include<bits/stdc++.h>
using namespace std;
bool isvalid(string&s){
    int cnt_01=0;
    int cnt_10=0;
    for(char ch:s){
        if(ch=='0'){
            if(cnt_01>0){
                cnt_01--;
            }
            else{
                cnt_10++;
            }
        }
        else{
            if(ch=='1'){
                if(cnt_10>0){
                    cnt_10--;
                }
                else{
                    cnt_01++;
                }
            }
        }
    }
    return cnt_01==0&&cnt_10==0;
}
int main (){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        if(isvalid(s)){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}