#include<iostream>
using namespace std;
void getstring(int n,string arr[]){
    if(n==0)return ;
    int a=n%10;
    n=n/10;
   // cout<<arr[a];
     getstring(n,arr);
      cout<<arr[a];
}
int main(){
    string  arr[10]={ " zero"," one","two"," three"," four"," five"," six","seven","eight","nine"};
int n;
cin>>n;
getstring(n,arr);

}