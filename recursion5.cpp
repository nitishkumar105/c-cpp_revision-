#include<iostream>
// this program is just for recursion in this time complexity is exponential 
using namespace std;
long int fib(int a){
    if(a<=1) return a;
    
    long int t;
    t=fib(a-1)+fib(a-2);
    return t;
}
int main(){
    long int t;
    cin>>t;
     cout<<" fibonacc i series of number:"<<  t  <<" is ::    ";
     t=fib(t);
     cout<<t<<endl;
}