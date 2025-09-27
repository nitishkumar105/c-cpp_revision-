#include<iostream>
using namespace std;
  
  class stack{
    public:
    int size;
    int top;
    int *arr;
    stack(int size){
        this->size=size;
        top=-1;
        arr= new int[size];
    }

       void push (int n ){
     if(size-1==top) {
        cout<<" overflow"<<endl;
        return ;
     }
        top++;
        arr[top]=n;
    }
    void pop(){
        if(top==-1) cout<<" underflow"<<endl;
        cout<<"pop element"<<arr[top]<<endl;
        top--;
        return ;
    }
    void top(){
        cout<<top<<endl;
        cout<<" top element is :"<<arr[top]<<endl;
        return;
    }
    bool isempty(){
        if(top==-1) return true;
        else return false;
    }
    void print(){
        if(top==-1){
            cout<<" stack is empty"<<endl;
            return ;
        }
        for(int i=top;i>-1;i--){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
  };
  int main(){
    stack a(8);
    a.push(5);
    a.push(9);
    a.push(7);
   a.print();
   a.pop();
   a.print();
   cout<<a.isempty()<<endl;
      
  }
  