#include<bits/stdc++.h>
using namespace std;
int main (){
    int Q;
    cin>>Q;
    list<string>ticketline;
    while(Q--){
        int command;
        cin>>command;
        if(command==0){
            string name;
            cin>>name;
            ticketline.push_back(name);
        }
        else if(command==1){
            if(!ticketline.empty()){
                cout<<ticketline.front()<<endl;
                ticketline.pop_front();
            }
            else{
                cout<<"Invalid"<<endl;
            }
        }
    }
    return 0;
}