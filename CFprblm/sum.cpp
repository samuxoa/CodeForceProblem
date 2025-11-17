#include<iostream>
using namespace std;
int main(){
    int t;cin>>t; //input test case;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c; //input a,b,c
        if(a==0 && b==0 && c==0){
            cout<<"YES"<<endl;
        }
        else if(a+b==c || b+c==a ||c+a==b){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}