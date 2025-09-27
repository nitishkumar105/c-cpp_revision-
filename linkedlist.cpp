#include<iostream>
 using namespace std;
    
    class ListNode {
        public:
        int data;
        ListNode *next;
         ListNode(int n){        ////constructor call
         data=n;
         next=NULL;
        }
      
    };
     void read(){
     cout<<"HEllO"<< " ";
   }
    //  ListNode *remove(ListNode *head,int n){
    //         int count=0;
    //     while(!head){
    //         count++;
    //         head=head->next;
    //     }
    //     if(count==0) return head;
    //     ListNode *current=NULL,*prev=NULL;
    //     current=head;
    //     count=count-n;
    //     if(count==0) {
    //         current->next=NULL;
          
    //     }else{
    //     while(count--){
    //         prev=current;
    //         current=current->next;
    //     }
    //     prev->next=current->next;
    //     delete current;


    //     }
    //     return head;
        
    // }
      void create(ListNode *head){
         cout<<"enter how many nodes you want to create  :";
         int n;
         cin>>n;
         for(int i=0;i<n;i++){
            cout<<" Enter node data:";
            int a;
            cin>>a;
             ListNode *newnode=new ListNode(a);
             head->next=newnode;
             head=newnode;
         }
      }
       void  addelement(ListNode* &head,int val){
           ListNode *temp=new ListNode (val);
            temp->next=head;
            head=temp;
     }
       void print(ListNode *head){
        ListNode *temp=head;
          while(temp){
             cout<<temp->data<<" ";
             temp=temp->next;
          }
          cout<<endl;
       }
   void removelastnode(ListNode * &head){
      ListNode *temp=head;
      while(temp->next->next){
         temp=temp->next;
      }
      temp->next=nullptr;
   }
 int main(){
     ListNode *temp;
    // (*temp).read();
     read();

     ListNode *head=new ListNode(1);
      head->next=new ListNode(2);
      ListNode *newnode=new ListNode (4);
     // create(head);
       addelement(head,7);
       print(head);
       removelastnode(head);
       print(head);

 }