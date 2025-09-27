#include<iostream>
using namespace std;
  class Node {
  public:
    int data;
     Node *next,*prev;
     Node(int n){
        this->data=n;
        this->next=NULL;
        this->prev=NULL;
     }
  };
    void insertathead(Node* &head,int n){
           Node *temp=new Node(n);
         temp->next=head;
         head->prev=temp;
         head=temp;
    }
    void display(Node* &head){
        Node *temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;

        }
        cout<<endl;
    }
    void insertattail(Node * &tail,int n){
        Node *temp=new Node(n);
        tail->next=temp;
        temp->prev=tail;
        tail=temp;
    }

    int main(){
        Node *head=new Node(10);
        Node *tail=head;
         insertathead(head,20);
         insertathead(head,30);
         display(head);
         insertattail(tail,70);
         display(head);
        
    }