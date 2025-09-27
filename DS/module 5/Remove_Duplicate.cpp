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
    void duplicate_elements(Node*head){
        Node* present=head;
        while(present!=NULL){
            Node* future=present;
            while(future->next!=NULL){
                if(present->val==future->next->val){
                    Node*tmp= future->next;
                    future->next=future->next->next;
                    delete tmp;
                }
                else{
                    future=future->next;
                }
            }
            present=present->next;
        }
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
    duplicate_elements(head);
    print_linked_list(head);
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
    duplicate_elements(head2);
    print_linked_list(head2);
    return 0;
    }
