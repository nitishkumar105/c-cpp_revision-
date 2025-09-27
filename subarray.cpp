#include<iostream>
#include<vector>
 using namespace std;
  class solution{
  public:
 vector<int> subarraySum(vector<int>arr, int n, long long s){
         /*if(s==0)
      {
          return{-1};
      }   
    int begin=0,total=0;
    for(int i=0;i<n;i++)
    {
      total=total+arr[i];
      while(total>s)
      {
          total-=arr[begin];
          begin++;
      }
      if(total==s)
      {
          return{begin+1,i+1};
      }
    }
     return {-1};
    }
    */
    int total=0;
       int i=0;int j=0;
       while(i<n&&j<n){
           if(s==0){ return{ -1};}
           if(s==total) {return {i+1,j }; }
           if(s<total) { total-=arr[i];i++;}
           if(s>total){ total+=arr[j]; j++;}
               
           
       
       
    }
    return{ -1};
    }
 

  };
  int main(){
    int n;
    long long int s;
    cin>>n>>s;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    solution ob;
    vector<int>array;
    array=ob.subarraySum(arr,n,s);
    for(int i=0;i<array.size();i++){
        cout<<array[i]<<" ";
    }
    cout<<endl;
  }