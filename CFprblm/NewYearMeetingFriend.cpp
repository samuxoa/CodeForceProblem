#include<iostream>
using namespace std;
void bubblesort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
int main(){
    //input three numbers
    int arr[3];
    for(int i=0;i<3;i++){
        cin>>arr[i];
    }
    
    bubblesort(arr,3);
    int ans=(arr[2]-arr[1])+(arr[1]-arr[0]);
    cout<<ans<<endl;
}