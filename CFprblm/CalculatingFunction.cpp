#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n; //n input 
    int sum=0;int j=-1;
    for(int i=1;i<=n;i++){
        sum=sum+(j*i);
        j*=(-1);
    }
    cout<<sum<<endl;
    return 0;
}