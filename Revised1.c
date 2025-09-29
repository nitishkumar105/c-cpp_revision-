#include<stdio.h>
#include<malloc.h>
  struct Node{
   int data;
   struct Node *next;
  } ;
     //  function to add a node at the end of the linked list
   void addNode(struct Node* *lastNode,int data){
     // we can't pass through pass a reference directly though address of pointer so pass though pointer to pointer
        struct Node *newNode=(struct Node*)malloc(sizeof(struct Node));
          newNode->data=data;
          newNode->next=NULL;
          (*lastNode)->next=newNode;
          (*lastNode)=(*lastNode)->next;
     }
     // function to print the linked list
       void printList(struct Node *head){
        struct Node *current=head;
          while(current!=NULL){
            printf("%d\n",current->data);
            current=current->next;
          }
      }
 void main(){
      printf("Hello Computer!\n");   
    //    int a=10,b=20,c=30;
    //     printf("%d%d%d\n",a,c,b); 
    //      printf("%d\n%d\n%d\n", a, b, c);
    //   // pointer 
    //      int *p;
    //       p=&a;
    //         printf("%d\n",*p);
    //         int *arr= (int*)malloc(5*sizeof(int));
    //         for(int i=0;i<5;i++){
    //              scanf("%d",&arr[i]);
    //         }
         
    //        int result=add(arr);
    //        printf("Sum is %d\n",result);   
       
      struct Node *head= ( struct Node*)malloc(sizeof(struct Node));
        head->data=10;
        head->next=NULL;
        // printf("%d\n",head->data);
        //  printf("%d\n",sizeof(struct Node));
        //  struct Node *lastNode=head;
        //   addNode(&lastNode,20);
        //   addNode(&lastNode,30);
        //   addNode(&lastNode,40);
        //  printList(head);
        // void pointer  
         void *ptr;
          printf("%d\n",sizeof(ptr));
         int x=10;
         char c='d';
        double dl=20.0;
         ptr=&x;
         printf("%d\n",*(int*)ptr);
         ptr=&c;
         printf("%c\n",*(char*)ptr);
         ptr=&dl;
         printf("%lf\n",*(double*)ptr);
        //   delete(head); manualiy free the memory;

 }
     
       
     
  int add(int *arr){
        int sum=0;
         printf("%d\n",*arr);
         for(int i=0;i<5;i++){
            sum=sum+arr[i];
         }
          arr[2]=10;
            return sum; 
  }
    