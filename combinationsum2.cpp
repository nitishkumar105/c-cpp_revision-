#include<bits/stdc++.h>
using namespace std;
  class Solution {
    public:
    void combination(vector<int>candidates,vector<vector<int>>&ans,vector<int>output,int target,int n,int index){
        if(target==0){
        ans.push_back(output);
         return ;
        }
    if(index==n) return ;
        for(int i=index;i<n && candidates[i] <= target;i++){
            if(i>index && candidates[i]==candidates[i-1]) continue;
              int t=candidates.at(i);
              output.push_back(t);
    combination(candidates,ans,output,target-t,n,i+1);
         output.pop_back();
        }
       
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>output;
        sort(candidates.begin(),candidates.end());
        int n=candidates.size();
        combination(candidates,ans,output,target,n,0);
        return ans;
    }
};
int main(){
    vector<int>candidates;
    cout<<" Enter total number in array:";
    int n,a;
    cin>>n;
    cout<<" enter element in arrray"<<endl;
    for(int i=0;i<n;i++) {
        cin>>a;
    candidates.push_back(a);
    }
    cout<<" enter tagert number:";
    cin>>a;
    vector<vector<int>>b;
    Solution ob;
  b=  ob.combinationSum2(candidates,a);
 for(auto &i:b){
    for(int &j:i){
      cout<<j<<" ";
    }
    cout<<endl;
   }
   if(b.size()==0) cout<<-1<<endl;

}