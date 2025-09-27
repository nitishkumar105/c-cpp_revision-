#include<iostream>
using namespace std;
  int getsum(int *arr,int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];

    }
      //  cout<<sum<<endl;
    return sum;

  }
  int main(){
    int n;
    cout<<" Enter size of array:";
    cin>>n;
      int *arr=new int[n];
      for(int i=0;i<n;i++){
        cin>>arr[i];
      }

      int t=getsum(arr,n);
      cout<<" Sum of array:"<<t<<endl;

  }