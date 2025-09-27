#include<bits/stdc++.h>
using namespace std;
class Node{
public:
int val;
Node* next;
Node(int val){
    this->val=val;
    this->next=NULL;
}
};
int main()
{
 Node* head= new Node(10);
Node* a=new Node(20);
Node* b=new Node(30);
Node* c=new Node(40);
head->next=a;
a->next=b;
b->next=c;
//1no type
// cout<<head->val<<endl;
// cout<<head->next->val<<endl;
// cout<<head->next->next->val<<endl;
// cout<<head->next->next->next->val<<endl;

//2no type
// while(head!=NULL){
//     cout<<head->val<<endl;
//     head=head->next;
// }

//3no type
Node* tmp=head;
while(tmp!=NULL){
    cout<<tmp->val<<endl;
    tmp=tmp->next;
}
//2bar print korte chaile ai part ta dibo
tmp=head;
while(tmp!=NULL){
    cout<<tmp->val<<endl;
    tmp=tmp->next;
}
return 0;
}