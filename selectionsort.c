#include<stdio.h>
  int swap(int *a,int *b){
      int temp=*a;
      *b=*a;
      *b=temp;
  }
  void selection(int array[], int size){
           int i,j,k;
      for(i=0;i<size;i++){
            k=i;
            for(int j=i+1;j<size;j++){
                if(array[j]<=array[k]){
              k=j;
            } 
              swap(&array[i],&array[k]);
            
            } 
      }
   }        

 int main(){
 int array[]={23,45,23,45,67,23};
     int size;
    size=sizeof(array)/sizeof(int);
    selection(array,size);

printf("Array after sorting");
for(int i=0;i<size;i++){
    printf("%d ",array[i]);

}
return 0;
 }