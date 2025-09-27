#include<stdio.h>
  #include<stdlib.h>
  struct node{
    int data;
 struct node *next;
  };struct node *head=NULL;
    void insert(  int data){
        struct node *temp;
      struct node  *newnode =(struct node*)malloc(sizeof(struct node));
          newnode->data=data;  
         // (*newnode).data=data;
          newnode->next=NULL;
        temp=head;
        if(temp==NULL){
            head=temp=newnode;
        }
        else
              {      
                    while(temp->next){
            temp=temp->next;}
            temp->next=newnode;

        

    }
    }
    void print(struct node *head){
    struct node *temp;
               temp=head;
            while(temp){
                printf("%d -> ",temp->data);
                temp=temp->next;
            }
    }
 struct node* reverse(struct node *head,int k){
      struct node *temp=NULL;
      temp=head;
         if(k==0){
            return head ;
         }
           int m=1;
           while(temp->next){
            m++;
            temp=temp->next;

           }
           if((m%k)==0) return head;
           temp=head;
           
           while(--k){
            temp=temp->next;
           }
           struct node *newhead=NULL;
           
           newhead=temp->next;
           temp->next=NULL;
           temp=newhead;
            while(temp->next) {temp=temp->next;}
            temp->next=head;
            return newhead;



    }

 int main(){
   struct node *list=NULL;
     insert(1);
     insert(2);
      insert(3);
       insert(4);
        insert(5);
        printf("Linked list before rotate:\n");
        print(head);
        list = reverse(head,3);
          printf("\nLinked list after rotate:\n");
          print(list);

 }