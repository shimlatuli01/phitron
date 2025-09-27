#include<bits/stdc++.h>
using namespace std;
    class Node
    {
        public:
        int val;
        Node* next;
        Node*prev;
        Node (int val){
            this->val=val;
            this->next=NULL;
            this->prev=NULL;
        }
    };
    Node*head= NULL;
    Node*tail= NULL;
void insert_at_head(int val){
    Node* newNode = new Node(val);
    if (head==NULL){
        head= newNode;
        tail= newNode;
    } 
    else{
        newNode->next= head;
        head->prev= newNode;
        head= newNode;
    }
}
void insert_at_tail(int val){
    Node* newNode = new Node(val);
    if (head==NULL){
        head= newNode;
        tail= newNode;
    } 
    else{
        tail->next= newNode;
        newNode->prev= tail;
        tail= newNode;
    }
}
void insert_at_any_pos(int pos, int val){
    Node* newNode = new Node(val);
    if (pos == 0){
        insert_at_head(val);
    } else {
        Node* temp = head;
        for (int i = 0; i < pos - 1 && temp; ++i){
            temp = temp->next;
        }
        if (temp==NULL){
            cout <<"Invalid"<< endl;
            return;
        }
        newNode->next = temp->next;

        if(temp->next){
            temp->next->prev=newNode;
        }
        newNode->prev = temp;
        temp->next = newNode;
    }
}
void print_left_to_right(){
    Node*temp=head;
    cout<< "L -> ";
    while(temp!=NULL){
        cout<<temp->val <<" ";
        temp=temp->next;
    }
    cout << endl;
}
void print_right_to_left(){
    Node*temp =tail;
    cout << "R -> ";
    while(temp!=NULL){
        cout<< temp->val << " ";
        temp= temp->prev;
    }
    cout<<endl;
}
int size(Node*head){
        Node*tmp=head;
        int cnt=0;
        while(tmp!=NULL){
            cnt++;
            tmp=tmp->next;
        }
        return cnt;
    }
int main (){
    int Q;
    cin>>Q;

    while(Q--){
        int x, v;
        cin >> x >> v;

        if (x==0){
            insert_at_head(v);
        } 
        else if(x==size(head)){
            insert_at_tail(v);
        }
        else if(x>size(head)){
            cout<<"Invalid"<<endl;
            continue;
        }
        else{
            insert_at_any_pos(x, v);
        }
        print_left_to_right();
        print_right_to_left();
    }
    return 0;
}