#include<bits/stdc++.h>
using namespace std ;
  class solution{
  private:
  void sumoffourindex(vector<int>arr,vector<vector<int>>&ans,vector<int>output,int k,int sum,int index,int n){
       if(n==index){
           if(sum==k&&output.size()==4){
           sort(output.begin(),output.end());
           ans.push_back(output);
           for(int i=0;i<ans.size()-1;i++){
            if(output[i]==output[i+1]){ ans.erase(ans.begin()+i);}
           }
       }
       return ;
       }
       int t=arr[index];
       output.push_back(t);
       sum+=t;
       sumoffourindex(arr,ans,output,k,sum,index+1,n);
       sum-=arr[index];
        output.pop_back();
         sumoffourindex(arr,ans,output,k,sum,index+1,n); 
 }
    public:
  vector<vector<int>> fourSum(vector<int> &arr, int k) {
        vector<vector<int>>ans;
        vector<int>output;
        int n=arr.size();
        sumoffourindex(arr,ans,output,k,0,0,n);
      return ans;
    }
  };
  int main(){
      vector<int>arr{0,0,0,1,2};
    int k=3;
    solution ob;
   vector< vector<int>>a;
   a= ob.fourSum(arr,k);
   for(auto &i:a){
    for(int &j:i){
      cout<<j<<" ";
    }
    cout<<endl;
   }
   if(a.empty()) cout<<-1<<endl;
  }

