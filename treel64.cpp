#include<iostream>
#include<queue>
#include<map>
using namespace std;
 class Node{
    public:
    int data;
    Node *left;
    Node *right;
    public:
    Node (){}
    Node (int n){
        this->data=n;
      this->left=nullptr;
      this->right=nullptr;
    }
 };
 // function for built tree from level order traversal 
   void BFlot(Node* &root){ 
       cout<<"Enter root node ";
       int firstrootdata; cin>>firstrootdata;
       root=new Node(firstrootdata);
     queue<Node*>q;
      q.push(root);
      while(!q.empty()){
         Node *temp=q.front();
         q.pop();
       cout<<"Enter left node data of root"<<temp->data <<endl;
         int leftdata;
         cin>>leftdata;
         if(leftdata!=-1){
            temp->left=new Node(leftdata);
            q.push(temp->left);
         }
        cout<<"Enter right node data of root"<<temp->data <<endl;
         int rightdata;
         cin>>rightdata;
         if(rightdata!=-1){
          temp->right=new Node(rightdata);
          q.push(temp->right);
         }
      }
    }
  void levelorder(Node *root){
     queue<Node*> q;
      q.push(root);
      q.push(NULL);
      int a=0;
        if(root==NULL) {cout<<"root is empty "<<endl; return ;}
      while(!q.empty()){
            Node *temp=q.front();
             q.pop();
             if(temp==NULL){
                 cout<<endl;
        if(!q.empty()) q.push(NULL);
           }else{
           cout<< temp->data<<" ";
          if(temp->left) q.push(temp->left);
           if(temp->right) q.push(temp->right);
          }
   }
  }
  void zigzag(Node *root){
    if(root==NULL) return;
    queue<Node*>q;
    q.push(root);
    bool righttoleft=true;
    vector<int>result;
    while(!q.empty()){
      int size=q.size();
      vector<int>ans(size);
      for(int i=0;i<size;i++){
           Node *temp=q.front();
            q.pop();
           int index=righttoleft?size-i-1:i;
           ans[index]=temp->data;
           if(temp->right) q.push(temp->right);
           if(temp->left) q.push(temp->left);   
      }
         righttoleft=!righttoleft;
         for(auto &x:ans) result.push_back(x);
    }
    for(auto &x:result) cout<<x<<" ";
  }
// function for boundary traversal tree
void traverseleft(Node *root,vector<int>&ans){
  if(root==nullptr || (root->left==nullptr && root->right==nullptr)) return ;
   ans.push_back(root->data);
  if(root->left) traverseleft(root->left,ans);
  else traverseleft(root->right,ans);
}
void traverseleafnode(Node *root,vector<int>&ans){
  if(root==nullptr) return ;
  if(root->left==nullptr&&root->right==nullptr) ans.push_back(root->data);
  if(root->left) traverseleafnode(root->left,ans);
  if(root->right) traverseleafnode(root->right,ans);
}
 void traverserightnode(Node *root,vector<int>&ans){
           if(root==nullptr||(root->left==nullptr && root->right==nullptr)) return;
      if(root->left) traverserightnode(root->left,ans);
      else traverserightnode(root->right,ans); 
       ans.push_back(root->data);

}
  vector<int> boundarytraversal(Node * root){
    vector<int>ans;
   if(root==NULL) return ans;
  // we made three function for this 
  // first we find left side node
  // second we find leaf node 
  // we find reverse of right side node 
  ans.push_back(root->data);
   traverseleft(root->left,ans);
// in case of single node leaf node and left node arre same so we travesre left and right sepraetely
   traverseleafnode(root->left,ans);
   traverseleafnode(root->right,ans);
   traverserightnode(root->right,ans);
   return ans;
 }
   // function for vertical traversal 
    vector<int>vertical(Node *root){
      map<int,map<int,vector<int> > >nodes;
      queue<pair<Node*,pair<int,int>>>q;
      q.push(make_pair(root,make_pair(0,0)));
      vector<int>ans;
      if(root==nullptr) return ans; 
      while(!q.empty()){
         pair<Node*,pair<int,int>>temp=q.front();
         q.pop();
         Node* firstnode=temp.first;
         int hz=temp.second.first;
         int lvl=temp.second.second;
         nodes[hz][lvl].push_back(firstnode->data);
         if(firstnode->left){
          q.push(make_pair(firstnode->left,make_pair(hz-1,lvl+1)));
         }
         if(firstnode->right) 
     q.push(make_pair(firstnode->right,make_pair(hz+1,lvl+1)));
      }
      for(auto i:nodes){
        for(auto j:i.second){
             for(auto z:j.second){
              ans.push_back(z);
             }
        }
      }
     return ans;
    }
  // function for top view of binary tree
   vector<int>topview(Node *root){
     vector<int>ans;
     if(root==nullptr) return ans;
      map<int,int>topnode;
    queue<pair<Node*,int>>q;
    q.push(make_pair(root,0));
    while(!q.empty()){
       pair<Node*,int>temp=q.front();
       q.pop();
       Node* firstnode=temp.first;
       int hz=temp.second;
       if(topnode.find(hz)==topnode.end())
           topnode[hz]=firstnode->data;
       if(firstnode->left) q.push(make_pair(firstnode->left,hz-1));
       if(firstnode->right) q.push(make_pair(firstnode->right,hz+1));
    }
    for(auto i:topnode) ans.push_back(i.second);
    return ans;
   }
   // function for left view tree;
 void solve(Node *root,vector<int>&ans,int lvl){
   if(root==nullptr) return ;
     if(ans.size()==lvl) ans.push_back(root->data);
     solve(root->left,ans,lvl+1);
     solve(root->right,ans,lvl+1);

 }
   vector<int>leftview(Node *root){
       vector<int>ans;
       if(root==nullptr) return ans;
       solve(root,ans,0);
       return ans;
   }
 int main(){
    cout<<" enter data for build tree "<<endl;
    Node *root=NULL;
    BFlot(root);
    // cout<<"level order traversal "<<endl;
    // levelorder(root);cout<<endl;
    // cout<<"zigzag traversal "<<endl;
    // zigzag(root);cout<<endl;
    // cout<<" boundary traversal "<<endl;
    // vector<int>ans=boundarytraversal(root);
    // for(auto &x:ans) cout<<x<<" ";
    // cout<<endl;
    
    // cout<<" vertical traversal "<<endl;
    // vector<int>a=vertical(root);
    // for(auto &x:a) cout<<x<<" ";
    // cout<<endl;
    cout<<" top view of tree"<<endl;
    vector<int>a=topview(root);
    for(int &i:a) cout<<i<<" ";
    cout<<endl;
    cout<<" left view of tree"<<endl;
    vector<int>b=leftview(root);
    for(int &i:b) cout<<i<<" ";
    cout<<endl;
 }
 // 1 2 4 3 5 -1 6 -1 -1 -1 -1 7 8 -1 -1 -1 -1 
