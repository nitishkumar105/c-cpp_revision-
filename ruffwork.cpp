#include<iostream>
using namespace std;
#include<queue>
 int main(){
       priority_queue<pair<int,int>>pq;
     pq.push({1,5});
     pq.push({2,2});
     pq.push({1,7});
      while(!pq.empty()){
        cout<<pq.top().second<<" ";
        pq.pop();
      }
 }

 