#include<iostream>
using namespace std;
//const int m=10;
class items{
    int itemcode[10];
    float itemprice[10];
    int count;
    public:
    void cnt(void){ count=0 ;}
    void getitems(void);
    void displaysum(void);
    void remove(void);
    void displayitems(void);


};
   void items :: getitems(){
        cout<<"enter your itemscode:";
        cin>>itemcode[count];
        cout<<"Enter itemprices:";
        cin>>itemprice[count];
        count++;
   }
   void items :: displaysum(){
    int sum=0;
          for(int i=0;i<count;i++){
            sum+=itemprice[i];
          }
          cout<<" total sum of items prices is :"<<sum<<endl;
   }
   void items :: remove(){
    int a;
        cout<<"Enter your itemcode that's you want to delete:";
        cin>>a;
        for(int i=0;i<count;i++){
            if(a==itemcode[count]){
                 itemprice[i]==0;
            }
        }
   }
   void items :: displayitems(){
          cout<<" code:            price:"<<endl;
          for(int i=0;i<count;i++){
            cout<<itemcode[i]<<"        "<<itemprice[i]<<endl;
          }
   }
   int main(){
    int a;
    items order;
    while(true){
    cout<<" 1 : getitems"<<endl;
      cout<<" 2 : displaytotalvalue"<<endl;
        cout<<" 3 :deleteitems"<<endl;
          cout<<" 4: displayitems"<<endl;
            cout<<" 5 : quit"<<endl;
            cout<<" enter your choice :";
            cin>>a;
            switch(a){
                case 1: order.getitems();break;
                 case 2: order.displaysum();break;
                  case 3: order.remove();break;
                   case 4: order.displayitems();break;
                    case 5: exit(0);
                    default:   cout <<" wrong choice "<<endl;
            }
            }
   }