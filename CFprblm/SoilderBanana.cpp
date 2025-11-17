#include<iostream>
using namespace std;
int main(){
    int k,n,w;
    cin>>k>>n>>w;
    int sum=0;
    for(int i=1;i<=w;i++){
        sum=sum+i*k;
    }
    int a =sum-n;
    if(a>0){
          cout<<a<<endl;
    }
        else{
            cout<<"0"<<endl;
        }
}