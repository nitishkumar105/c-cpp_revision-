#include<bits/stdc++.h>
using namespace std;
      map<string,int> phone;
     int main(){
        string name ;
        int number;
      //  phonemap phone;
        cout<<" Enter number and name of three set:"<<endl;
        for(int i=0;i<3;i++){
            cin>>name;
            cin>>number;
            phone[name]=number;
        }
        phone["nitish"]=1000;
        phone.insert(pair<string,int>(" bose",1001));
        int n=phone.size();
        cout<<endl<<n<<endl;
        phone.erase(phone.begin());
        cout<<" list of telephone "<<endl;
      //  phonemap ::iterator p;
          map<string,int> ::iterator p;
        for(p=phone.begin();p!=phone.end();p++){
         cout<<(*p).first<< "  "<<(*p).second<<endl;
        }
        cout<<" Enter name :";
        cin>>name;
        number=phone["name"];
        cout<<number<<endl;
        int a=phone["one"];
        cout<<a<<endl;

        return 0;
     

        
     }