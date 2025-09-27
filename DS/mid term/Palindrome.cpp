#include<bits/stdc++.h>
using namespace std;
class Node {
public:
    int val;
    Node* next;
    Node* prev;

    Node(int val) {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
bool is_palindrome(Node*head){
    if(head==NULL || head->next==NULL){
        return true;
    }
    Node*start=head;
    Node*end=head;
    while(end->next!=NULL){
        end=end->next;
    }
    while(start!=NULL){
        if(start->val!=end->val){
            return false;
        }
        start=start->next;
        end=end->prev;
    }
    return true;
}
int main(){
    Node*head =NULL;
    Node*tail =NULL;
    int val;
    while(true) {
        cin>>val;
        if(val==-1) break;
        Node* newNode =new Node(val);
        if(head==NULL) {
            head=newNode;
            tail=newNode;
        } 
        else{
            tail->next=newNode;
            newNode->prev =tail;
            tail=newNode;
        }
    }
    if(is_palindrome(head)){
        cout<<"YES"<<endl;
    } 
    else{
        cout<<"NO"<<endl;
    }
    return 0;
}