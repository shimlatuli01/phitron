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
    int index_search(Node*head, int X){
        int index=0;
        Node*tmp=head;
        while(tmp!=NULL){
            if(tmp->val==X){
                return index;
            }
            tmp=tmp->next;
                index++;
        }
        return -1;
    }
    void print_linked_list(Node*head){
        Node*tmp=head;
        while(tmp!=NULL){
            cout<<tmp->val<<" ";
            tmp=tmp->next;
        }
    }
int main (){
    int t;
    cin>>t;
    while(t--){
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
    int X;
    cin>>X;

    int search_index= index_search(head, X);
    cout<<search_index<<endl;
    }
    return 0;
}