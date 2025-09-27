#include<iostream>
using namespace std;
bool valid(char s){
    if(s<='a'&& s>='z' || s<='A'&& s>='Z'||s<='0'&& s>'9'){
    return 1;}
    else return 0;
}
int tolowercase(char s){
    if(s>='a' && s<='z'|| s<='0'&& s>='9') return s;
    else return (s-'A'+'a');
}
 bool pallindrome(string s ){
 int i=(s.length())-1,j=0;
      while(i>=j){
        if((s[i])!=(s[j])){
            return false;
        }
        j++;
        i--;
      }
      return true;
 }

 bool ispallindrome(string s){
    string temp;
         for(int i=0;i<s.length();i++){
            if(valid(s[i])){
                temp .push_back ( s[i]);
            }
         }
         cout<<temp<<endl;
         for(int j=0;j<s.length();j++){
         temp[j]=   tolowercase(s[j]);
         }
         cout<<temp<<endl;
         return pallindrome(temp);
 }
 
   int main(){
    string s;
    cout<<"Enter string "<<endl;
    cin>>s;
       int b;
     b= ispallindrome (s);  
     cout<<b;
   }
