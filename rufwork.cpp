// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include<stack>
// using namespace std;
// vector<int> prevsmallerelement(vector<int> arr,int n){
//     stack<int>s;
//     s.push(-1);
//     vector<int>ans(n);

//     for(int i=0;i<n;i++){
//          int c=arr[i];
//          while(s.size()>1 && arr[s.top()]>=c) s.pop();
//          ans[i]=s.top();
//          s.push(i);

//     }
//     return ans;
// }
// int main()
// {
//     // Initializing array
//     int ar[6] = {1, 2, 3, 4, 5, 6};
 
//     // Checking if all elements are positive
//     //all_of(ar, ar+6, [](int x) { return x>0; })?
//     all_of(ar, ar+6, [](int x) { return x>0; })?
//         cout << "All are positive elements" :
//         cout << "All are not positive elements";
//    any_of(ar, ar+6, [](int x){ return x<0; })?
//           cout <<endl<< "There exists a negative element" :
//           cout <<endl<< "All are positive elements";
          
//      vector<int> v{10, 2,8};
//      any_of(v.begin(),v.end(),[](int x) { return x<0; })?
//          cout <<endl<< "There exists a negative element" :
//           cout <<endl<< "All are positive elements";
          
//     // illustrate all_of
//     if (all_of(v.cbegin(), v.cend(), [](int i){ return i % 2 == 0; }))
//     {
//         cout <<endl<< "All numbers are even\n";
//     }else cout<<endl<<"All number are not even\n ";
     
//     vector<int>c{2,1,3,4,6,5};
//     int n=c.size();
//     vector<int> b=prevsmallerelement(c,n);
//     for(auto x:b) cout<< x<<" ";
//     cout<<endl;
    #include <iostream>
#include <map>

int main() {
    std::map<std::string, int> myMap;

    myMap["Alice"] = 25;
    myMap["Bob"] = 30;
    myMap["Charlie"] = 22;

    // Accessing elements
    std::cout << "Bob's age: " << myMap["Bob"] << std::endl;

    // Iterating through the map
    for (const auto& entry : myMap) {
        std::cout << entry.first << ": " << entry.second << std::endl;
    }

    return 0;
}
