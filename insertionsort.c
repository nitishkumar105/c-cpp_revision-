#include<stdio.h>
void insertion(int array[],int n){
    for(int i=0;i<n;i++){
        int currentelement=array[i];
        int j=i-1;
        while(j>=0&&array[j]>currentelement){
            array[j+1]=array[j];
            j=j-1;

        }
        array[j+1]=currentelement;
    }
               
}
int main(){
   // int array[];
    int n;

    printf("Enter size of array:\n");
  //  scanf("%d",&n);
     int  array[]={ 21,34,56,43,23,57};
     n=sizeof(array)/sizeof(array[0]);
     insertion(array,n);
     printf("Array after sorting:");
     for(int i=0;i<n;i++){
        printf("%d ",array[i]);
     } 
}