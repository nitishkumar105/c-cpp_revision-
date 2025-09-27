#include<iostream>
using namespace std;

 void sum(int *arr,int size){
    int sum=0;
    for(int i=0;i<size;i++){
       // sum+=arr[i];
       sum+=*(arr+i);


    }
    cout<<" sum="<<sum<<endl;
           cout<<" address of arr:   "<<arr<<endl;
  cout<<" address of variable arr:   "<<arr[0]<<endl;
    cout<<" address of variable t:   "<<arr[2]<<endl;
    cout<<*(arr-2)<<endl;
    arr=arr-2;
      cout<<" address of variable t:   "<<arr<<endl;


 }
int main(){

/*
    int t=6;

    int *a=NULL;
     a=&t;
     
     cout<<" address of variable t:  "<<a<<endl;
      cout<<" address of variable t:  "<<&t<<endl;
       cout<<" address of variable t:  "<<*a<<endl;
        cout<<" address of variable t:   "<<&a<<endl;
        (*a)++;
        t++;
         cout<<" address of variable t:   "<<*a<<endl;
          *a=*a+*a;
         cout<<" address of variable t:   "<<*a<<endl;
        a=a+1;
         cout<<" address of variable t:   "<<a<<endl;
         a=a+1;
          cout<<" address of variable t:   "<<a<<endl;


          */

 int arr[5]={ 12,34,7,77,99};
     cout<<" address of variable arr:   "<<arr<<endl;
       cout<<" address of variable arr:   "<<&arr<<endl;
       int *a= &arr[0];
 cout<<" address of variable t:   "<<*a<<endl;
  cout<<" address of variable t:   "<<*(a+3)<<endl;
   a=a+3;
       sum(a,2);


}