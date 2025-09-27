#include<stdio.h>
int merge(int array[],int start,int mid,int end){
    int m1,m2;
    m1=mid-start+1;
    m2=end-mid;
    int arr1[m1],arr2[m2];
    for(int i=0;i<m1;i++){
        arr1[i]=array[i+start];
    }
    for(int j=0;j<m2;j++){
        arr2[j]=array[j+mid+1];
    }
    int i=0,j=0,k=start;
    while(i<m1&&j<m2){
        if(arr1[i]>=arr2[j]){ array[k]=arr2[j]; j++;}
            else{ array[k]=arr1[i]; i++; }
            k++;
        }
        while(i<m1){
            array[k]=arr1[i];
            i++;k++;
        }
        while(j<m2){
            array[k]=arr2[j];
            j++;k++;
        }

    }

void  mergesort(int array[],int start,int end){
   
    if(start<end){
   int mid=start+(end-start)/2;
    mergesort(array,start,mid);
    mergesort(array,mid+1,end);
    merge(array,start,mid,end);

}
}


int main(){
    int array[]={63,35,35,23,45,14};
    int size=sizeof(array)/sizeof(array[0]);
    int start=0;
    int end=size-1;
    mergesort(array,start,end);
     printf("Array after sorting\n ");
   
 for(int i=0;i<size;i++){
    printf("%d\n ",array[i]); 
 }
 return 0;
}
