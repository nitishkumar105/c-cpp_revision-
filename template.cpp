#include<iostream>
  using namespace std;
  template<class A> A sub(A &a,A &b){
    A result=a-b;
    return result;
  }
  // use of this template we can add float and integer or any object 
  int main(){
    int i;
    cout<<"Enter the value of i"<<endl;
    cin>>i;
    int j;
 cout<<"Enter the value of j"<<endl;
    cin>>j;
    cout<<"Subtraction of i and j "<< sub(i,j)<<endl;
    float m,n;
    cout<<"Enter the value of m:";
    cin>>m;
cout<<"Enter the value of n:";
cin>>n;
cout<<"substraction of m and n:"<<sub(m,n);
  return 0;
      }