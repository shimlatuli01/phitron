#include<bits/stdc++.h>
using namespace std;
int main (){
    list<string>myList;
    string input;
    while(cin>>input && input!="end"){
        myList.push_back(input);
    }
    int Q;
    cin>>Q;
    string command, address;
    cin>>command>>address;
    auto current= myList.begin();
    if(command=="visit"){
        auto it=find(myList.begin(), myList.end(),address);
        if(it!=myList.end()){
            current=it;
            cout<<*current<<endl;
        }
        else{
            cout<<"Not Available"<<endl;
        }
    }
    else{
        cout<<"Not Available"<<endl;
    }
    while(--Q){
        cin>>command;
        if(command=="next" && next(current)!=myList.end()){
            ++current;
            cout<<*current<<endl;
        }
        else if (command== "prev" && current != myList.begin()){
            --current;
            cout<<*current<<endl;
        }
        else if (command=="visit"){
        cin>>address;
        auto it=find(myList.begin(), myList.end(),address);
        if(it!=myList.end()){
            current=it;
            cout<<*current<<endl;
        }
        else{
            cout<<"Not Available"<<endl;
        }
        }
        else{
        cout<<"Not Available"<<endl;
    }
    }
    return 0;
}
