#include<bits/stdc++.h>
using namespace std;
  void subsequence( set<vector<char>>&ans,string arr,int index ,vector<char> output,int n)
  {
     if(index==n){
        // for(auto i:output)  cout<< i<<" ";
        // cout<<endl;
      return ;
      }
     char t=arr[index];
     output.push_back(t);
      ans.insert(output);
     // cout<<" good morining"<<endl;
      subsequence(ans,arr,index+1,output,n);
      output.pop_back();
     //  cout<<" good night"<<endl;
       subsequence(ans,arr,index+1,output,n);
       //cout<<" good morining"<<endl;
  }
 int main(){
 string arr="gfg";
    // vector<vector<int>>ans;
    set<vector<char>>ans;
    
    int n=3;
    vector<char>output;
     subsequence(ans,arr,0,output,n);
     cout <<"ans:" << ans.size()+1 << endl;
    
    
 }