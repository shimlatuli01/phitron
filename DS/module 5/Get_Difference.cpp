#include<bits/stdc++.h>
using namespace std;
    class Node
    {
        public:
        int val;
        Node* next;
        Node (int val){
            this->val=val;
            this->next=NULL;
        }
    };
    int main (){
    Node*head=NULL;
    Node*tail=NULL;
    int val;
    while(true){
        cin>>val;
        if(val==-1){
            break;
        }
        Node* new_node = new Node(val);
        if (head == NULL) {
            head = tail = new_node;
        }
        else {
            tail->next = new_node;
            tail = new_node;
        }
    }
    if(head==NULL){
        cout<< "Empty List"<< endl;
    }
    else{
        int max_value=head->val;
        int min_value=head->val;
        Node* current=head->next;
        while(current!=NULL){
        if(current->val>max_value){
            max_value=current->val;
        }
        if(current->val<min_value){
            min_value=current->val;
        }
        current=current->next;
    }
    int difference=max_value-min_value;
    cout<<difference<<endl;
    }
    return 0;
    }