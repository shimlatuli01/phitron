#include<bits/stdc++.h>
using namespace std;
int main (){
    int t;
    cin>>t;
  for(int i=0;i<t;i++){
        string s, x;
        cin>>s>>x;
        int word=s.find(x);
        while(word!= -1){
            s.replace(word,x.size(),"#");
            word=s.find(x,word+1);
        }
        cout<<s<<endl;
    }
    return 0;
}