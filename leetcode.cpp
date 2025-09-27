#include<bits/stdc++.h>
using namespace std;
char compare(string &s,string &t){
       /*  char a;
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        cout<<s<<t<<endl;
        for(int i=0;i<t.size();i++){
            if(s[i]!=t[i]){
             a=t[i];
             break;
            }
        }
        return a;
        */
      for(int i=0;i<s.size();i++)
		t[i+1]+=t[i]-s[i]; //Passing the diff: (t[i]-s[i]) to t[i+1]
      return t[t.size()-1]; //The diff will be carried over to the last element eventually
    }
    

int main(){
    string s=" nitish";
    string t=" nitishg";
    char a;
    a=compare(s,t);
  cout<<a<<endl;
}