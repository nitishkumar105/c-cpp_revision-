#include <iostream>
using namespace std;

int main() {
	// your code goes here
	  int p=0,q=0,r=0;
	int t,n;
	//cin>>t;
	//while(t--){
	    cin>>n;
	   int a=0;
	//   int p,q,r;
    while(n>a){
	   if((n%3)!=0){
	   if(n>a){
	    p+=1;
	    a++;
	}
		if(n>a){
	    q+=1;
	    a++;
	}
		if(n>a){
	    r+=1;
	    a++;
	}
	   } 
	  else{
	      	if(n>a){
	    p+=1;
	    a++;
	}
		if(n>a){
	    q+=1;
	    a++;
	}
		if(n>a){
	    r+=2;
	    a=a+2;
	}
	   } 
	//  }  
    } 
	     cout<<" Hello "<<endl;
 cout<<p<<" "<<q<<" "<<r<<" "<<endl;  
	return 0;
}
