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
    void insert_at_head(Node*&head, int v){
        Node*newNode= new Node(v);
        newNode->next=head;
        head=newNode;
    }
    void insert_at_tail(Node*&head, int v){
        Node*newNode=new Node(v);
        if(head==NULL){
            head=newNode;
            return;
        }
        Node*tmp=head;
        while(tmp->next!=NULL){
            tmp=tmp->next;
        }
        tmp->next=newNode;
    }
    void delete_index(Node*&head, int index){
        if(head==NULL || index<0){
            return;
        }
        if(index==0){
            Node*tmp=head;
            head=head->next;
            delete tmp;
            return;
        }
        Node*tmp=head;
        for(int i=0;i<index-1;i++){
            if(tmp==NULL || tmp->next==NULL){
                return;
            }
            tmp=tmp->next;
        }
        Node*deleteNode=tmp->next;
        if(deleteNode!=NULL){
        tmp->next=deleteNode->next;
        delete deleteNode;
        }
    }
    void print_linked_list(Node*head){
        Node*tmp=head;
        while(tmp!=NULL){
            cout<<tmp->val<<" ";
            tmp=tmp->next;
        }
        cout<<endl;
    }
    int main(){
        int Q;
        cin>>Q;
        Node* head = NULL;
        while(Q--){
            int x,v;
            cin>>x>>v;
            if(x==0){
                insert_at_head(head, v);
            }
            else if(x==1){
                insert_at_tail(head, v);
            }
            else if(x==2){
                delete_index(head, v);
            }
            print_linked_list(head);
        }
        return 0;
    }
