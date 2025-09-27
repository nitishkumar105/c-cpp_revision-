#include<iostream>
using namespace std;
 class Node{
    public:
    int data;
    Node *next;
    public:
    Node(){ }
     Node (int n){
        this->data=n;
        this->next=nullptr;
    }
    Node *mergewithrecursion(Node *list1,Node* list2){
        if(!list1) return list2;
        if(!list2) return list1;
         Node *temp;
         if(list1->data>list2->data){
          temp=list2;
          temp->next=mergewithrecursion(list1,list2->next);
         }else{
          temp=list1;
          temp->next=mergewithrecursion(list1->next,list2);
         }
         return temp;
    }
    Node* merge(Node *list1,Node *list2){
             if(list1==nullptr) return list2;
             if(list2==nullptr) return list1;
             Node *dummy=new Node(0);
             Node *temp=dummy;
          while(list1&&list2){
                 if(list1->data>list2->data){
                  temp->next=list2;
                  list2=list2->next;
                 }else {
                  temp->next=list1;
                  list1=list1->next;
                 }
                 temp=temp->next;
          }
          if(list1) temp=list1;
          if(list2) temp=list2;
          return dummy->next;
      }
      void print(Node *head){
        Node *temp=head;
        while(temp){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
      }
         
 };
 int main(){
    Node *head=new Node(2);
     head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(3);
    head->next->next->next->next = new Node(3);
    Node *head2=new Node (1);
     head2->next = new Node(1);
    head2->next->next = new Node(5);
    head2->next->next->next = new Node(6);
    head2->next->next->next->next = new Node(7);
    Node ob;  //object 
    ob.print(head);
    ob.print(head2);
    Node *temp1=ob.merge(head,head2);
    ob.print(temp1);
     Node *temp=ob.mergewithrecursion(head,head2);
    ob.print(temp);
    
 }