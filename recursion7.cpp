#include<bits/stdc++.h>
using namespace std;
 void prints(int arr[],vector<int>&ds,int n,int index,int sum,int anssum){
       if(index==n){
        if(sum==anssum){
            for(auto i:ds) cout<< i<<" ";
            cout<<endl;
        }
        return ;
       }
    anssum+=arr[index];
      ds.push_back(arr[index]);
     //  anssum+=arr[index];
      prints(arr,ds,n,index+1,sum,anssum);
       ds.pop_back();
      anssum-=arr[index];
       //  ds.pop_back();
       prints(arr,ds,n,index+1,sum,anssum);  
}
int main(){
    int arr[]={2,3,4,1,5};
    int n=5;
    int sum=5;
    vector<int>ds;
   // int anssum=0;
    prints(arr,ds,n,0,sum,0);
    return 0;
}
