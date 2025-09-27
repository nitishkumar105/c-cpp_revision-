#include<iostream>
using namespace std;

class fixed_deposit{
  long  int principal;
   int year;
   float rate;
   float return_value;
   public:
      fixed_deposit (){ }; //constructor call
     fixed_deposit (long int p,int y,float r=12);
    // fixed_deposit(long int p,int y,float r);
    void display(void){
        cout<<endl<<"principal value ="<<principal<<endl;
        cout<<"Return value    = "<<return_value<<endl;
    }
};
fixed_deposit :: fixed_deposit(long int p,int y,float r){
   principal=p;
   year=y;
   rate=r;
   return_value=principal;
   for(int i=0;i<year;i++){
    return_value= return_value +(return_value * rate)/100;
   }
}
 int main(){
    int y,r;
    long int p;
    fixed_deposit fd1;
    cout<<" Enter principal value and total year and intrest rate:";
    cin>>p>>y>>r;
    fd1=fixed_deposit(p,y,r);   // fixed_deposit fd1(p,y,r);
      fixed_deposit fd2(p,y);
      cout<<" Total return value with the given intrest rate:"<<endl;
      fd1.display();
      cout<<" Total return value with the fixed intrest rate"<<endl;
    fd2.display();
    return 0;
 }
