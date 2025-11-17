#include<iostream>
using namespace std;
int main(){
    int n,a;
    cin>>n>>a;
    int arr[n];
    
    int count=0;

    //number gula input nao vai
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   int cut_off=arr[a-1];
    for(int i=0;i<n;i++){
        if(arr[i]>=cut_off && arr[i]>0){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
        
    
}