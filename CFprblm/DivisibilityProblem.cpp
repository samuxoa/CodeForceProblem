#include<iostream>
using namespace std;
int main(){
    //test case input
    int t;cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b && a%b!=0){
          int n=a/b;
          cout<<(n+1)*b-a<<endl;
        }
         else if(a>b && a%b==0){
            cout<<"0"<<endl;
        }
        else{
            cout<<b-a<<endl;
        }
    }
}