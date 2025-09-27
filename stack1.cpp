#include<iostream>
using namespace std;
  class Node{
    public:
    int data;
    Node *next;
      Node(int n){
      this->data=n;
      this->next=NULL;
      }
  };
   void push(Node *&top,int n){
    if(top==NULL){
         top=new Node(n);
           return;
    }
            top=top->next;
       Node *temp=new Node(n);
        top->next=temp;
       

   }
   void pop(Node *top){
      
   }
   int main(){
    Node * top=NULL;
      push(top,8);
    cout<<top->data<<endl;


   }

