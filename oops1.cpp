#include<iostream>
using namespace std;
class book{
 private:
  int math;
  int cs;
  public:
   book(){     
    cout<<"Hello"<<endl;
    };
  book(int i,int j){
    this->math=i;
    this->cs=j;
    cout<<"constructor"<<endl;
    cout<<math<<"  "<<cs<<endl;
  }
  ~book(){
    cout<<"welcome"<<endl;
  }
    book(book& t1){
    this->math=t1.math;
    this->cs=t1.cs+2;
    cout<<math<<"  "<<cs<<endl;

   }
   book(int a,int b,book t2){
    this->math=a+t2.math;
    this->cs=b+t2.cs;
    cout<<math<<"  "<<cs<<endl;
   }
};
int main(){
   // book();
    book t1(2,8);
    book t2(t1);
     book(5,7,t1);
   //book t2;
    return 0;
}
