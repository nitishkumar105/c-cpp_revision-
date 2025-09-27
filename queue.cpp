#include<iostream>
 #include<queue>
using namespace std;
  int main(){
    queue<int>q;
    q.push(9);
    q.push(10);
    cout<<q.empty()<<endl;
         cout<<q.size()<<endl;
         q.push(11);
         q.pop();
         cout<<q.front()<<endl;
         cout<<q.back()<<endl;
         q.push(12);
         while(!q.empty()){
           cout<<q.front()<<" ";
           q.pop();
         }
          int array[100];

         

  }