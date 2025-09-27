#include<bits/stdc++.h>
using namespace std;
    class Node
    {
        public:
        int val;
        Node* left;
        Node* right;
        Node (int val){
            this->val=val;
            this->left=NULL;
            this->right=NULL;
        }
    };
    Node* input_tree(){
        int val;
        cin>>val;
        if(val==-1) return NULL;
        Node* root=new Node(val);
        queue<Node*>q;
        if(root) q.push(root);
        while(!q.empty()){
            Node* p=q.front();
            q.pop();
            int l,r;
            cin>>l>>r;
            Node*left;
            Node*right;
            if(l==-1) left=NULL;
            else left=new Node(l);
            if(r==-1) right=NULL;
            else right=new Node(r);
            p->left =left;
            p->right=right;
            if(p->left)q.push(p->left);
            if(p->right) q.push(p->right);
        }
        return root;
    }
    void printnodeatlevel(Node*root, int level){
        if(root==NULL){
            cout<<"Invalid"<<endl;
        }
        queue<Node*>q;
        q.push(root);
        int currentlevel=0;
        while(!q.empty()){
            int size=q.size();
            if(currentlevel==level){
                for(int i=0; i<size; i++){
                    Node*p=q.front();
                    q.pop();
                    cout<<p->val<<" ";
                }
                return;
            }
            for(int i=0; i<size; i++){
                Node*p=q.front();
                q.pop();
                if(p->left)q.push(p->left);
                if(p->right) q.push(p->right);
            }
            currentlevel++;
        }
        cout<<"Invalid"<<endl;
    }
    int main (){
        Node* root= input_tree();
        int level;
        cin>>level;
        printnodeatlevel(root, level);
        return 0;
    }
