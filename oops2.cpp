#include<iostream>
using namespace std;
class solution{
   private:
    int min;
    int hour;
    public:
    void set(int h,int m){
    this->min=m;
    this->hour=h;
    }
       solution(){
         cout<<" constructor"<<endl;
       }
    void display(){
        cout<<hour<<" hour "<<endl;
        cout<<min<<" minutes"<<endl;
    }
    void sum(solution t1,solution t2){
        min=t1.min+t2.min;
        hour=min/60;
        min=min%60;
        hour=t1.hour+t2.hour;
    }
  void read(){
     
  }
};
int main(){
    solution t1,t2,t3;
    t1.set(5,45);
    t2.set(8,50);
   t3.sum(t1,t2);
    t3.display();
    cout<<endl<<endl;
    solution *p =new solution;// with the help of dyanmic allocation
    p->set(2,50); //(*b).set(2,50)
    (*p).display();
     
}
