#include<iostream>
using namespace std;
 class Node{
    int data;
    Node *next;
    int zero=0;
    int one=0;
    int two=0;
    public:
    Node ( ) { }
        Node(int n){
            this->data=n;
            this->next=NULL;
        }
    Node* insertinforward(Node *head,int n){
              Node *newnode=new Node(n);
             newnode->next=head;
             return newnode;
    }
    void print(Node *head){
        Node *temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl<<endl;
    }
     void sortll(Node *head){
        Node *temp=head;
        while(temp!=NULL){
            if(temp->data==0) zero++;
            else if(temp->data==1) one++;
            else two++;
            temp=temp->next;
        }
        temp=head;
        while(temp!=NULL){
            if(zero!=0) { temp->data=0; zero--;}
            else if(one!=1){ temp->data=1;one--;}
            else temp->data=2;two--;
            temp=temp->next;
        }

     }
 };
 int main(){
      Node ob;
      Node *head=new Node(2);
      head=ob.insertinforward(head,2);
      head=ob.insertinforward(head,1);
      head=ob.insertinforward(head,0);
      head=ob.insertinforward(head,1);
       ob.print(head);
        ob.sortll(head);
        ob.print(head);
 }
