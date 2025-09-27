#include<iostream>
#include<string.h>
using namespace std;
class Hero{
    public:
   string name ;
   int roll_no;
   float grade;
   public:
   Hero(string i,int r,float g){
     name =i;
   roll_no=r;
   grade=g;

   }
   void display(){
      cout<<name<< " "<<roll_no<< " "<< grade<<endl;

   }
   

};
class employee{
   public :
 string name ;
   int roll_no;
   float grade;
 
   employee(int r,float g){
     // name =i;
   roll_no=r;
   grade=g;

   }
    
   void display(){
      cout<<name<< " "<<roll_no<< " "<< grade<<endl;

   }
   

};

int main(void){
 //  Hero nitish;
 Hero nitish ("Nitish",78,78.4); //implicit called 
 Hero Akash=Hero("Akash",216,78.2); // explicit called
     nitish.display();
     Akash.display();
 // cin>>nitish.name;
  cout<<nitish.name<<endl;

employee e1=employee(78,78.4);
   cin>>e1.name;
e1.display();
 
}