#include<iostream>
using namespace std;
  class Node{
    public:
    int data;
    Node *next;
     
     Node (int data){
        this->data=data;
        this->next=NULL;
     }
  };
  void insertinfront(Node* &head,int n);
  void insertend(Node * &tail,int n);
  void insertatpos(Node * &head,int n,int pos,Node* &tail){
    if(pos==1) {
      insertinfront(head,n);
      return;
      }
    Node *temp=head;
    Node *newnode=new Node(n);
     pos=pos-1;
    while(--pos){
        temp=temp->next;
    }
    if(temp->next==NULL){
      insertend(tail,n);
      return ;
    }
    newnode->next=temp->next;
    temp->next=newnode;
  }
  void insertend(Node* &tail,int b){
    Node *temp=new Node(b);
     tail->next=temp;
     //  tail=tail->next;
     tail=temp;
  }
  void insertinfront(Node* &head ,int n){
    Node *temp=new Node(n);
   // temp->data=n;
     //head->next=temp;
   temp->next=head;
    head=temp;
  }
  void display(Node* &head){
    Node *temp;
    temp=head;
    while(temp!=NULL){
         cout<<temp->data<<"->";
         temp=temp->next;
    }
    cout<<endl;
  }

  void deletenode(Node * &head,Node * &tail,int pos){
     Node *temp=head,*prev=NULL;
    if(pos==1){
      head=temp->next;
      temp->next=NULL;
      delete temp;
      return ;
    }
    while(--pos){
      prev=temp;
      temp=temp->next;
    }
   // cout<<prev->data<<" HEy"<<temp->data<<endl;
    if(temp->next==NULL){
      prev->next=NULL;
     tail=prev;
     delete temp;
     return ;
    }
    prev->next=temp->next;
  }
  int main(){
    Node *head=new Node(25);
    Node *tail;
    tail=head;
    insertinfront(head,30);
    insertinfront(head,35);
    insertinfront(head,40);
    insertinfront(head,45);
    insertend(tail,50);
    insertend(tail,55);
    display(head);
    cout<<" display after insert at position:"<<endl<<endl;
    insertatpos(head,60,3,tail);
      display(head);
      insertatpos(head,70,9,tail);
      display(head);
      deletenode(head,tail,1);
      display(head);
      deletenode(head,tail,4);
      display(head);
      deletenode(head,tail,7);
      display(head);
      cout<<endl<<head->data<<" "<<tail->data<<endl;
  }