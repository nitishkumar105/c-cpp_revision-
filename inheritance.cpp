#include<iostream>
using namespace std;
 class Alpha{
    int a;
    public:
   Alpha(int i){
    a=i;
    cout<<" alpha intiallized "<<endl;
   }
   void set(){
    cout<<a<<endl;
   }
 };
 class Beta{
    int b;
    public:
    Beta(int j){
        b=j;
        cout<<" Beta intialized:"<<endl;
    }
    void set(){
        cout<<b<<endl;
    }
 };
 class Gamma:public Alpha,public Beta{
    int k;
    public:
           Gamma(int i,int j,int k):Beta(j),Alpha(i){
                  this->k=k;
             cout<<" gamma intialized:"<<endl;
           }
      void set(){
            cout<<k<<endl;
           }
 };
 int main(){
      Gamma b(2,3,4);
      b.set();
      b.Alpha::set();
      b.Beta::set();
 }