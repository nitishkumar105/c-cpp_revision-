#include<bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    	 int n;
	  int index=0;
	  cin>>n;
	   vector<int>arr;
	   int a;
	   for(int i=0;i<n;i++){
	        cin>>a;
	        arr.push_back(a);
	}
	 sort(arr.begin(),arr.end());
	  for(int i=0;i<n-1;i++){
	      if(arr[i]==arr[i+1]) index++;
	  }
      cout<<index<<endl;
	    cout<<n-index<<endl;
	
	}
	return 0;
}
