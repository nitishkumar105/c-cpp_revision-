#include<stdio.h>
 int bubblesort(int *array,int size);
  int bubblesort(int *array,int size)
 {
   for(int i=0;i<size-1;i++){
    for(int j=0;j<size-1-i;j++){
        if(array[j]>array[j+1]){
int temp=array[j];
  array[j]=array[j+1];
  array[j+1]=temp;

        }
      
    }

    }
   }
 
 int main(){
    int array[]={23,45,23,45,67,23};
     int size;
    size=sizeof(array)/sizeof(int);
    bubblesort(array,size);

printf("Array after sorting");
for(int i=0;i<size;i++){
    printf("%d ",array[i]);

}
 }