#include<iostream>
using namespace std;
int main(){

    int row,column;
    cout<<" Enter total row and column::";
    cin>>row>>column;
    int **arr=new int*[row];//row
    for(int i=0;i<row;i++){
         *(arr+i)=new int[column];//column arr[i]
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
              cin>>arr[row][column];
        }
    }
     for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
            cout<<arr[row][column]<<"  ";
        }
        cout<<endl;
    }
    for(int i=0;i<row;i++){  //n=row
    delete []arr[i];
    
} 
delete *arr;//[]arr
return 0;
}