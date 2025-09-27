#include<iostream>
#include<queue>
using namespace std;
 class Node{ 
    public:
    int data;
    Node *left;
    Node *right;
    public:
     Node () { }
    Node(int n){
        this->data=n;
        this->left=nullptr;
        this->right=nullptr;
    }
        /*   Node* bulit(Node *root){
        cout<<"Enter data  "<<endl;
        cin>>data;
        root=new Node(data);
       if(data==-1) return NULL;
        cout<<"Enter data in left child "<<data<<endl;
        root->left=bulit(root->left);
        cout<<"Enter data in right child "<<data<<endl;
        root->right=bulit(root->right);
        return root;  
    }  */
    
 };
    Node* built(){
        cout<<"Enter data  "<<endl;
        int data;
        cin>>data;
        if(data==-1) return nullptr;
        Node* root=new Node(data);
        cout<<"Enter data in left child   "<<data<<endl;
        root->left=built();
        cout<<"Enter data in right child  "<<data<<endl;
        root->right=built();
         return root;
    } 
 // function level order travesral without seprate level
 void levelorder(Node *root){
   queue<Node*>q;
   if(root==nullptr) return ;
   Node *curr=root;
   q.push(curr);
   while(!q.empty()){
      Node *temp=q.front();
       q.pop();
      cout<<temp->data<<" ";
      q.push(temp->left);
      q.push(temp->right);
   }
 }
  // function for level order traversal with level
      void levelordertraversal(Node *root){
      queue<Node*> q;
      q.push(root);
      q.push(NULL);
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
     void preorder(Node *root){
      if(root==NULL) return ;
      cout<<root->data<<" ";
      preorder(root->left);
      preorder(root->right);
     }
     void postorder(Node *root){
      if(root==NULL) return ;
      postorder(root->left);
      postorder(root->right);
      cout<<root->data<<" ";
     }
      void inorder(Node *root){
      if(root==NULL) return ;
      inorder(root->left);
      cout<<root->data<<" ";
      inorder(root->right);
     }
     void BFlor(Node* &root){ 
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
    void countleafnode(Node *root,int &count){
      if(root==nullptr) return ;
       countleafnode(root->left,count); 
       if(root->left==nullptr && root->right==nullptr) count++;
       countleafnode(root->right,count);
    }
   // function for find height of tree
    int heightoftree(Node *root){
       if(root==NULL) return 0;
       int a=heightoftree(root->left);
      int b=heightoftree(root->right);
      int c=max(a,b);
      return c+1;
    } 
    // function for find dimeter in this function complexitiy O(n2)
    int diameteroftree(Node* root){
            if(root==NULL) return 0;
            int a =diameteroftree(root->left);
            int b=diameteroftree(root->right);
            int c=heightoftree(root->left)+1+heightoftree(root->right);
            int d=max(a,max(b,c));
            return d;
    }
    // complexity O(n) for this function in this function we find height and dimeter at same time 
     pair<int ,int> firstdimeter(Node *root){
        if(root==NULL){
         pair<int,int>p=make_pair(0,0);
         return p;
        }
        pair<int,int>left=firstdimeter(root->left);
        pair<int,int>right=firstdimeter(root->right);
        int a=left.first;
        int b=right.first;
// in first pair store dimeter and in second store height
        int c=left.second+1+right.second;
        pair<int,int>ans;
        ans.first= max(a,max(b,c)) ;
        ans.second=max(right.second,left.second)+1;
        return ans;
     }
 // function for check balanced tree
  bool balanced(Node *root){
    if(root==NULL) return true;
     bool left=balanced(root->left);
     bool right=balanced(root->right);
     bool diff=abs(heightoftree(root->left) - heightoftree(root->right))<=1;
     if(left==true && right==true && diff==true) return true;
     else return false;
  }
  // first function for check balaced tree
   pair<bool,int>firstcheckbalancedtree(Node *root){
      if(root==NULL){
         pair<bool,int>p=make_pair(true,0);
         return p;
      }
      pair<bool,int>left=firstcheckbalancedtree(root->left);
       pair<bool,int>right=firstcheckbalancedtree(root->right);
       int a=left.second;
       int b=right.second;
       pair<bool,int>ans;
       bool diff=abs(a-b)<=1;
       if(diff==true && left.first==true && right.first==true) ans.first=true;
       else ans.first=false;
       ans.second=max(a,b)+1;
       return ans;


   }
   // check two tree are identical or not
    bool identical(Node *r1 , Node *r2){
      if(r1==NULL && r2==NULL) return true;
      if(r1==NULL && r2!=NULL) return false;
      if(r1!=NULL && r2==NULL) return false;
     bool a=identical(r1->left,r2->left);     
     bool b=identical(r2->right,r2->right);
     bool c=r1->data==r2->data;
     if(a==true && b==true && c==true) return true;
     else return false;
    }
    // function for check sum tree 
      pair<bool,int> sumtree(Node *root){
       if(root==NULL) {
         pair<bool,int>p1=make_pair(true,0);
         return p1;
       }
      if(root->left==NULL && root->right==NULL) {
         pair<bool,int>p=make_pair(true,root->data);
         return p;
      }
      pair<bool,int> left=sumtree(root->left);
      pair<bool,int> right=sumtree(root->right);
      bool c= (left.second+right.second)==root->data;
      pair<bool,int>ans;
      if(left.first==true && right.first==true && c==true) ans.first=true;
      else ans.first=false;
      ans.second=left.second+right.second;
      return ans;

     }
 int main(){
    Node ob;
    Node *root=nullptr;
     root=built(); 
   //   cout<<"enter data for built from level order traversal "<<endl;
      // root==nullptr;
     //  BFlor(root);
       //  cout<<" level order without order "<<endl;
   //   levelorder(root);
    cout<<" Level order traversal "<<endl;
      levelordertraversal(root);
   //   cout<<" Preorder traversal "<<endl; 
   //   preorder(root);
   //   cout<<endl<<" postorder traversal "<<endl;
   //   postorder(root);
   //   cout<<endl<<" inorder traversal "<<endl;
   //   inorder(root);
   //   cout<<endl; 
   //   int count=0;
   //   countleafnode(root,count);
   //   cout<<" total leaf node = "<<count<<endl;
   //    cout<<"height of Tree =";
   //    cout<<heightoftree(root)<<endl;
    //  cout<<"diameter of tree "<<diameteroftree(root)<<endl;
      // cout<<"dimeter of first diameter function ";
      // cout<<firstdimeter(root).first<<endl;
//       cout<<" check balanced tree ="<<balanced(root)<<endl;
//       cout<<" first check balanced tree =";
//       cout<<firstcheckbalancedtree(root).first<<endl;

//  cout<<" check identical ="<<identical(root,root)<<endl;
// cout<<" for check node sum ="<<sumtree(root).first<<endl;
 }
 // 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1 