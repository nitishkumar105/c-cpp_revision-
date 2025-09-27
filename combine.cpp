#include<iostream>
#include<algorithm>
#include<vector>
  using namespace std;
 class Solution{
    public:
  void subsequence(string s,int index,vector<vector<string>>&ans,vector<string>output )
  {
      if(s.length()==index){
          ans.push_back(output);
      return ;
      }
      for(int i=index;i<s.length();i++){
          if(i>index && s[i-1]==s[i]) continue;
            output.push_back("s[i]");
           subsequence(s,i+1,ans,output);
          output.pop_back();
         subsequence(s,i+1,ans,output);
      }
  }
   
  public:	
	vector<vector<string>> distinctSubsequences(string s)
	{
	   int index=0;
	   vector<vector<string>>ans;
	   vector<string>output;
	   sort(s.begin(),s.end());
	   subsequence(s,index,ans,output);
	   
	   return ans;
	}
};
int main(){
   string s="gfg";
   vector<vector<string>>b;
    Solution ob;
  b=  ob.distinctSubsequences(s);
 for(auto &i:b){
    for(string &j:i){
      cout<<j<<" ";
    }
    cout<<endl;
   }
   if(b.size()==0) cout<<-1<<endl;
 

}