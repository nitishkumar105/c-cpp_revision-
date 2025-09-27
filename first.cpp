#include<iostream>
 using namespace std;
         
  int firstocc(int array[],int start,int end,int key){
     int mid;
     mid=start+(end-start)/2;
     while(end>=start){
        if(array[mid]==key){
            return mid+1;
        }
        else if(array[mid]>key){
            end=mid-1;
        }
        else{
            start=mid+1;
        }
        mid=start+(end-start)/2;
     }
     return 1;
  }
   int lastocc(int array[],int start,int end,int key){
     int mid;
     int ans;
     mid=start+(end-start)/2;
     while(end>=start){
        if(array[mid]==key){
            ans=mid+1;
            start=mid+1;
        }
        else if(array[mid]>key){
            end=mid-1;
        }
        else{
            start=mid+1;
        }
        mid=start+(end-start)/2;
     }
     return ans;
  }
  int main(){
    int array[]={22,33,34,67,67,67,87};
    int key=67;
    int size=sizeof(array)/sizeof(array[0]);
    int ans=firstocc(array,0,size-1,key);
    cout<<key<<" at index "<<ans<<endl; 
     int level=lastocc(array,0,size-1,key);
     cout<<"last occurenece of "<<key<<" at index "<<level<<endl;
  }

