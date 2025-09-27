#include<iostream>
 using namespace std;
   int binarysearch(int array[],int start,int end,int value){
        while(end>=start){
           int mid=start+(end-start)/2;
            if(value==array[mid]){
                return mid+1;
            }
            else if(value<array[mid]){
                end=mid-1;
            }
            else  start=mid+1;    
        }
        return -1;
   }
     int binarysearchwithrecursion(int arr[],int start,int end,int key){
        if(end<start) return -1;
        int mid =start+(end-start)/2;
        if(arr[mid]==key) return mid+1;
        if(arr[mid]>key) 
        return binarysearchwithrecursion(arr,start,mid-1,key);
        else 
        return binarysearchwithrecursion(arr,mid+1,end,key);
          
     }
     int binarysearch3(int arr[],int n,int key){
          int k=0;
        for(int b=n/2;b>=1;b/=2){
          while(k+b<n && arr[k+b]<=key) k+=b;
        }
        if(arr[k]==key) return k;
        else return -1;

     }
     int main(){
      int array[]={12,23,23,34,45,455,456,456};
       int size=sizeof(array)/sizeof(array[0]);
       for(int i=0;i<size;i++){
        cout<<array[i]<<" ";
       }
       cout<<endl<<"Choose the value you want to search: ";
       int value;
       cin>>value;
       int c=binarysearch(array,0,size-1,value);
        cout<<value<<" at index "<<c<<endl;
        cout<<binarysearchwithrecursion(array,0,size,value);
        cout<<"\nthirdmethod->  "<<binarysearch3(array,size,value)<<endl;
     }