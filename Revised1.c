#include<stdio.h>
  struct Node{
   int data;
   struct Node *next;
  } ;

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
        printf("%d\n",head->data);
         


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
    