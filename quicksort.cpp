#include<iostream>
using namespace std;
 /* int pivotelement(int arr[],int s,int e){
   int pivot=arr[s];
   int count=0;
   for(int i=s+1;i<s;i++){
    if(arr[i]<=pivot) count++;
   }
       int pivotindex=s+count;
       swap(arr[pivotindex],arr[s]);
       int i=s,j=e;
     while(i<pivotindex && j>pivotindex){
           while(arr[s]<=pivot) i++;
            while(arr[e]>pivot) j--;
      if(i<pivotindex && j>pivotindex){
        swap(arr[i++],arr[j--]);
 }
     }
 return pivotindex;
 }
 */
   int pivotelement(int arr[],int s,int e){
      int pivot=arr[s];
      while(s<e){
        while(arr[s]<=pivot) s++;
        while(arr[e]>pivot) e--;
        if(s<e) swap(arr[s],arr[e]);
      }
       if(s>e) swap(arr[e],pivot);
      return e;

   }
  void quick(int arr[],int s,int e){
    if(s<e){
   int p=pivotelement(arr,s,e);
   quick(arr,s,p-1);
   quick(arr,p+1,e);
  }
  }
  int main(){
    int array[]={2,1,5,6,3,4};
    int size=sizeof(array)/sizeof(array[0]);
       quick(array,0,size-1);    
    cout<<"array after sorting:"<<endl;
    for(int i=0;i<size;i++){
       cout<<array[i]<<" ";
    }
    return 0;
  }