//akhne mainly normal calculation vai
#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;int out;
        if(n%3==0){
            int m=n/3;
            out=m*10;
        }
        else{
            int m=n/3;
            int p=n%3;
            out=m*10+p*3;
        }
        cout<<out<<endl;
    }
}