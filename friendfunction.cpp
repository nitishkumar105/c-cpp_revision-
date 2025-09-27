#include<iostream>
using namespace std;
class xyz;
 class abc{
    int data;
     public:
     void setvalue(int a){
          data=a;
     }
     friend int sum(abc a,xyz b);
 };
 class xyz{
    int data;
    public:
    void setvalue(int c){
        data=c;
    }
    friend int sum(abc a,xyz b); 
 };
 int  sum(xyz a,abc b){
    cout<<" sum of a and b using friend function of private member:"<<endl;
    int c= a.data+b.data;
    return c;
 }
 int main(){
    xyz abbb;
    abc baaa;
    abbb.setvalue(10);
    baaa.setvalue(20);
 int  c= sum(abbb,baaa);
    cout<<" sum of both class data:"<<c<<endl;

 }