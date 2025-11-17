#include<iostream>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        long long  x;
        long long mx=INT_MIN;
        for(int i=1;i<=n;i++){
            cin>>x;
            if(x>mx) mx=x;
        }
        cout<<mx<<endl;

    }
}