#include<iostream>
#include<memory>
using namespace std;
  int  main(){
     cout<<" HELLO MEMORY "<<endl; 
    int *ptr = new int(42);
    delete ptr; 
 // dangling pointer is that pointer is deleted or deallocate 
 // for memory safety to avoid error we use to deallcote pointer ptr=nullptr 
    ptr=nullptr; 
    cout<<*ptr<<" ";
    // smart pointer 
     unique_ptr<int>p1 =make_unique<int>(1);
       cout<< *p1 <<" ";
        shared_ptr<int>p2=make_shared<int>(3);
       int  p3= *p2;
       cout<<p3;
    return 0;
  }