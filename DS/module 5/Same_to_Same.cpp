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
    bool same_to_same(Node* head,Node* head2){
        while(head!=NULL && head2!=NULL){
            if(head->val != head2->val){
                return false;
            }
            head=head->next;
            head2=head2->next;
        }
        return (head==NULL && head2==NULL);
    }
    void print_linked_list(Node*head){
        Node*present=head;
        while(present!=NULL){
            cout<<present->val<<" ";
            present=present->next;
        }
    }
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
    Node*head2=NULL;
    Node*tail2=NULL;
    while(true){
        cin>>val;
        if(val==-1){
            break;
        }
        Node* new_node = new Node(val);
        if (head2 == NULL) {
            head2 = tail2 = new_node;
        }
        else {
            tail2->next = new_node;
            tail2 = new_node;
        }
    }
    if(same_to_same(head, head2)){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
    return 0;
    }
