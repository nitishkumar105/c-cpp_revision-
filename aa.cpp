#include<bits/stdc++.h>
using namespace std;
  int mul(vector<int>&arr){
    int a=1;
    for(int i=0;i<arr.size();i++){
    a*=arr[i];
   
    }
    cout<<a<<endl;
    return a;
  }
 int main(){
  vector<int> arr {12,4,2,6,4};
  int c= mul(arr);
    sort(arr.begin(),arr.end());
    int a=arr[0]+1;
    arr.erase(arr.begin());
     arr.insert(arr.begin(),a);
      int b= mul(arr);
      b%=10;
      cout<<b<<endl;


 

   


 }