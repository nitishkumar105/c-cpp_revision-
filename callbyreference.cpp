#include<iostream>
using namespace std;
void update3(int& n){
       n=n+2;
    
 }
int *update2(int n){
    n=n+2;
    int *a=&n;
    return a;
 }
 int &update(int n){
    n++;
  int &a=n;
    return a;
 }
  int main(){
     int n=5;//*t=0;
     
     cout<<" before update:"<<n<<endl;
     n=update(n);
     cout<<" after update:"<<n<<endl;
    int* t=update2(n);
     cout<<" after update:"<<*t<<endl;
     int c=9;
         update3(c);
         cout<<"after update:"<<c<<endl;
  }