#include<bits\stdc++.h>
using namespace std;
    struct Node {
        int data;
        struct Node *next;
        Node(int x){
            data=x;
            next=NULL;
        }
    };
class Solution
{
    public:
    //Function to reverse a linked list.
     Node *reverseingroup(Node * &head,int k){
        if(head==NULL||head->next==NULL||k==1) return head;
        int t=0;
        Node *current=head,*prev=NULL;
        while(k>t && current!=NULL){
            t++;
            Node*temp=current->next;
            current->next=prev;
            prev=current;
            current=temp;
        }
        if(current!=NULL){
       head->next=reverseingroup(current,k);
        }
        return prev;
        
     }
    Node * reverse3(Node * &head){
        if(head==NULL|| head->next==NULL){
            return head;
        }
        Node *chotahead=reverse3(head->next);
        head->next->next=head;
        head->next=NULL;
        return chotahead;

    }
   void  reverse( struct Node * &head,struct Node * &current,struct Node * &prev){
        if(current==NULL){
            head=prev;
            return ;
        }
     Node *temp=current->next;
     reverse(head,temp,current);
    // cout<<current->data<<" "<<prev->data<<endl;
      current->next=prev;


    }

    struct Node* reverseList(struct Node *head)
    {

        struct Node *current=head ,*prev;
        prev=NULL;
        while(current!=NULL){
            Node *temp=current->next;
            current->next=prev;
            prev=current;
            current=temp;
        }
        
        return {prev};
    }
    
};
 void print(struct Node *head){
    struct Node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
 }
 int main(){
    int n,l,firstdata;
     struct Node *head=NULL,*tail=NULL;
     cin>>n;
     cin>>firstdata;
     head=new Node(firstdata);
     tail=head;
     for(int i=1;i<n;i++){
        cin>>l;
        tail->next=new Node(l);
        tail=tail->next;}
        Solution ob;
        head=ob.reverseList(head);
     print(head);
 Node *current=head,*prev=NULL;
ob.reverse(head,current,prev);
 print(head);
    head=ob.reverse3(head);
    print(head);
    head=ob.reverseingroup(head,3);
     print(head);
 return 0;

     }
  