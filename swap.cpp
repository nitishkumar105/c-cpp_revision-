#include<bits/stdc++.h>
using namespace std;
bool s(string &arr,int i){
    int n=arr.size();
    if(i>=(n/2)) return true;
    if(arr[i]!=arr[n-i-1]) return false;
    return s(arr,i+1);
} 
  /*string a(string &arr,int i){
    int n=arr.size();

    if(i>=n/2) return arr;
    swap(arr[i],arr[n-i-1]);
    a(arr,i+1);
    return arr;
}
*/
int main(){
    string arr;
    cout<<" Enter string "<<endl;
    cin>>arr;
   cout<<s(arr,0)<<endl;
}