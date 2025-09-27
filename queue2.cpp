#include<iostream>
using namespace std;
 class queue{
    int front ;
    int rear;
    int *array;
    int n;
    public:
     queue(int n){
           int *array=new int[4];
           front=-1;
           rear=-1;
           this->n=n;
     }
      ~queue(){
        delete []array;
      }
     void push(int n){
         rear++;
         array[rear]=n;
     }
     void pop(){
        if(front==rear || rear==-1) { cout<<"underflow "<<endl; return ;}
        front++;
             
     }
     bool empty(){
        if(rear==-1 || front==rear) return true;
        else return false;
     }
     int size(){
       // delete []array;
        return rear-front;

     }
      void print(){
        int a=front;
        if(front==rear || rear==-1) cout<< "queue empty";
        while(a<rear){
            a++;
              cout<<array[a]<<" ";
             
        }
        cout<<endl;
      }
                     
     
 };
 int main(){
    queue b(5);
    b.push(4);
    b.push(5);
    b.push(6);
    b.print();
  cout<<"is queue empty :"<<b.size()<<endl;
    b.pop();
    b.print();
   b.push(90);
    b.print();
    cout<<"size of queue "<<b.size()<<endl;
    b.push(7);
    b.push(40);
    b.push(50);
    b.push(40);
    b.print();
               
 }