#include<iostream>
using namespace std;
int recursion(int n){
        if(n==0) return 1;
        recursion(n-1);
        cout<<n<<endl;
        return 0;
        
      // if(n==0) return 1;
      //return n*recursion(n-1);
    if(n==0) return 0;
    if(n==1) return 1;
    int a= recursion(n-1)+recursion(n-2);
    return a;
}
 bool checksort(int arr[],int n){
  if(n==0||n==1) return true;
     if(arr[0]>arr[1]) return false;
     else {
     bool a= checksort(arr+1,n-1);
     return a;
     }

 }
 int sum(int arr[],int n){
  
        if(n==0) return 0;
      
   //  sum(arr,n-1);

        return sum(arr,n-1)+arr[n-1];
 }
int main(){
      int t=0;
     cin>>t;
     recursion(t);
      //cout<<t<<endl;
      int arr[]={12,23,44,44,45};
  // int a=   checksort(arr,5);
   //cout<<endl<<" array is sort or not:";
  // cout<<a<<endl;
  
 t=  sum(arr,5);
 cout<<t<<endl;
}