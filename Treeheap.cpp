#include<iostream>
#include<queue>
using namespace std;
 class Node{
    public:
    int data;
    Node *left;
    Node *right;
 
  Node (){}
  Node(int data){
    this->data=data;
    this->left=nullptr;
    this->right=nullptr;
  }
  void builttree(Node *&root){
    cout<<"Enter data for root ";
    int data;
    cin>>data;
        root=new Node(data);
        queue<Node*>q;
        q.push(root);
        while(!q.empty()){
            auto a=q.front();
            q.pop();
            cin>>data;
            if(data!=-1){
                a->left=new Node(data);
                q.push(a->left);
            }
            cin>>data;
            if(data!=-1){
               a->right=new Node (data);
               q.push(a->right);
            }
        }
  }
  void inorder(Node *root){
    if(root==nullptr) return ;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
  }
 };
  int main(){
    Node obj;
    Node *root=nullptr;
   // Node *root=new Node(5);
      obj.builttree(root);
        obj.inorder(root);

  }
