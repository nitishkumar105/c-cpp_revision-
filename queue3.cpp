#include<iostream>
using namespace std;
  class queue{
    int rear;
    int front;
    int size;
    int *array;
    public:
     queue(int n){
        this->size=n;
      array=new int[size];
      rear=-1;
      front=-1;
     }
     void push(int a){
        if(rear==-1){
            front=rear=0;
            array[rear]=a;
            rear++;
        }
        else if((front==0 && rear==size) || (rear%size)+1==front){
         cout<<" queue is full"<<endl;
        }else {
         rear=rear%(size);
         array[rear++]=a;

        }
     }
     void pop(){
        if(front==-1 || rear==front) cout<<" queue is empty "<<endl;
        else {
            if(front==size) front=0;
            else front++;
        }
     }
     void print(){
        if(front==-1 || rear==front) cout<<" queue is empty "<<endl;
        else {
            int a=front;
            while(rear!=a){
                cout<<array[a%size]<<" ";
                a++;
            }
            cout<<endl;
        }
     }
     
  };
  int main(){
    queue b(3);
    b.push(9);
    b.pop();
     b.push(5); 
     b.push(52); 
     b.print();
     b.push(7);
     b.print();

  }