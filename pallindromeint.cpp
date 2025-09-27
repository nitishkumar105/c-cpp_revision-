#include<iostream>
using namespace std;
  
  bool palindrome(int x){
     int sum=0;
        int temp=x;
        while(x>=1){
            int a=x%10;
            sum=(sum*10)+a;
            x=x/10;
        }
        cout<<sum<<endl;
        if(sum==temp) return true;
        else return false;
  }
  int main(){
    int t;
    cout<<" Enter number :";
    cin>>t;
    
    cout<< palindrome(t);
  }