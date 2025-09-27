
#include<bits/stdc++.h> 
using namespace std; 

// } Driver Code Ends
class Solution{
    
    public:
    vector<int> rightmaxx(int heights[],int n){
              vector<int>ans(n);
              int a=INT_MIN;
              int b=0;
              for(int i=n-1;i>=0;i--){
                   if(heights[i]>a){
                      a=heights[i];
                     b=i;
                     ans[i]=b;
                   }else ans[i]=b;
              }
            //  for(auto &x:ans) cout<<x<<" ";
              cout<<endl;
             return ans;
    }
      vector<int> leftmaxx(int heights[],int n){
               vector<int>ans(n);
               int a=INT_MIN; 
               int b=0;
               for(int i=0;i<n;i++){
                   if(heights[i]>a){
                     a=heights[i];
                    b=i;
                       ans[i]=b;
                   }else ans[i]=b;
               }
              //  for(auto &x:ans) cout<<x<<" ";
              cout<<endl;
               return ans;
           }
    int maxCandy(int heights[], int n) { 
        // Your code goes here
             vector<int>leftmax(n);
         leftmax=leftmaxx(heights,n);
        vector<int>rightmax(n);
        rightmax=rightmaxx(heights,n);
        int sum=0;
        for(int i=0;i<n-1;i++){
            int a=min(heights[leftmax[i]],heights[rightmax[i]]);
            
            int b=(rightmax[i]-leftmax[i]-1)*a;
           
           sum=max(sum,b); 
        }
     return sum;
    }   
};

//{ Driver Code Starts.

int main(){
    int t;
   
    	int n;
    	cin>>n;
    	int height[n];
    	for (int i = 0; i < n; ++i)
    	{
    		cin>>height[i];
    	}
    	
    	Solution obj;
    	
    	cout << obj.maxCandy(height,n)<<"\n";
    
    return 0;
}
