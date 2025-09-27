 #include<iostream> 
 using namespace std;
 int equilibriumPoint(long long a[], int n) {
    
        // Your code here
        long long int sum=0;
        for(int i=0;i<n;i++) sum+=a[i];
           sum=sum/2;
           long long int ans1=0,ans2=0;
           int b;
         for(int i=0;i<n;i++)  {
              ans1+=a[i];
             if(ans1>sum){
             b=i;
             break;
             }
         }
           for(int i=b;i<n;i++) ans2+=a[i];
        if(ans1==ans2) return b+1;
        else return -1;
    }
int main(){
    long long int arr[]={1,1,1,4,3};
    int n=5;
    int t= equilibriumPoint(arr,n);
    cout<<t<<endl;
}