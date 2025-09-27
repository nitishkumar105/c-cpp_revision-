#include<iostream>
#include<vector>

using namespace std;
int tolowercase(char s){
    if(s>='a' && s<='z') return s;
    else return (s-'A'+'a');
}
 bool pallindrome(char s[],int size  ){
 int i=size-1,j=0;
      while(i>=j){
        if(tolowercase(s[i])!=tolowercase(s[j])){
            return false;
        }
        j++;
        i--;
      }
      return true;
 }
 int main(){
    char s[5];
    int k;
    cout<<" Inter string "<<endl;
    cin>>s;
   k= pallindrome(s,5);
   if(k==1) cout<<" string is pallindrome"<<endl;
   else cout<<"string is not a pallindrome"<<endl;
   
 }