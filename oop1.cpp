#include<iostream>
using namespace std;

    class solution{ //defined a class
        int a;
        float b;
        public:
           void print(){
                cout<<" value of a is:"<<a<<endl;  //accessing private member 
                cout<<" value of b is:"<<b<<endl;
            }
       void  gett( int c,float d){ //function inside class
       
           a=c;
           b=d;
           print(); //nesting of class function 
       }
            float sum();   //declareation of function in class
    };
    float solution :: sum(){  //function definition outside of class
        
        return a+b;
    }
    int main(){
        solution a;  //creating  object 

        a.gett(3,4.6);         //accesing class member 
      // a.print();
        a.sum();
      //  float c=a.sum();
        cout<< " sum of a and b =:"<<a.sum()<<endl;

    }

