//akhne 3ta test case dibe akhn just number gula input nie compare krte hbe vai
#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    int h;
    cin>>h;
    int sum=0;
    while(t--){
        int n;
        cin>>n;
        if(n>h){
            sum+=2;
        }
        else{
            sum+=1;
        }
    }
    cout<<sum<<endl;
}