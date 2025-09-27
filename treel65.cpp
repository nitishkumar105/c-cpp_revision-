#include<iostream>
#include<vector>
#include<queue>
using namespace std;
 class Node{
 public:
    int data;
    Node *left;
    Node *right;
    Node(){}
    Node(int n){
        this->data=n;
        this->left=nullptr;
        this->right=nullptr;
    }
 };
 // function for build tree in traversal way
/*  Node * built(Node *root){
     queue<Node*>q;
     cout<<"Enter data for root node"<<endl;
     int data;
     cin>>data;
     root=new Node(data);
     q.push(root);
     while(!q.empty()){
        Node *temp=q.front();
        q.pop();
        cout<<"Enter data for left node "<<temp->data<<endl;
        cin>>data;
        if(data!=-1){
        temp->left=new Node(data);
        q.push(temp->left);
        }
         cout<<"Enter data for right node "<<temp->data<<endl;
        cin>>data;
        if(data!=-1){
        temp->right=new Node(data);
        q.push(temp->right);
        }
     }
     return root;
  }
  */
/* Node *minvalue(Node *root){
   if(!root->left&&!root->right) return root;
   auto left=minvalue(root->left);
   return left;
  }
  */
 Node *minvalue(Node *root){
    Node *temp=root;
    while(temp->left){
      temp=temp->left;
    }
    return temp;
  }
  Node *Delete(Node *root,int value){
   if(root==nullptr) return root;
     if(root->data==value){
      // 0 child
      if(!root->left&&!root->right){
         delete root;
         return nullptr;
      }
      // 1 child 
      if(root->left&&!root->right){
              Node *temp=root->left;
              delete root;
              return temp;
      }
      if(root->right&&!root->left){
              Node *temp=root->right;
              delete root;
              return temp;
      }
      //two child
      if(root->left&&root->right){
        int min=minvalue(root->right)->data;
        root->data=min;
        root->right=Delete(root->right,min);
        return root;
      }
     }
   else if(root->data>value){
      root->left=Delete(root->left,value);
      return root;
   }else{
      root->right=Delete(root->right,value);
      return root;
   }
   return root;
  }
 void preorder(Node *root){
     if(root==nullptr) return ;
      cout<<root->data<<" ";
      preorder(root->left);
      preorder(root->right);
  }
   void inorder(Node *root){
     if(root==nullptr) return ;
      inorder(root->left);
      cout<<root->data<<" ";
      inorder(root->right);
  }
  Node *insertdata(Node *root,int d){
     if(root==nullptr){
       root=new Node(d);
       return root;
     }
     if(d>root->data){
      root->right=insertdata(root->right,d);
     }
     else{
      root->left=insertdata(root->left,d);
     }
     return root;
  }
  void takeinput(Node * &root){
     cout<<"Enter data "<<endl;
       int d;
        cin>>d;
        while(d!=-1){
           root=insertdata(root,d);
           cin>>d;
        }
  }
  
  
int main(){
     Node *root=nullptr;
        //root=built(root);
      takeinput(root);
     // cout<<root->data;
      cout<<" Print Tree ";
       preorder(root);
       cout<<endl;
       inorder(root);
       Node *temp=Delete(root,10);
       cout<<"After delete "<<endl;
        inorder(temp);
}
