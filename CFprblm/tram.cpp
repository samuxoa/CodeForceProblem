//akhne mainly akta train r total station dia ase..akhn keokjon ber hoi and koekjon dhuke vai ..atai..
//akhn highest capacity determine krte hbe
#include<iostream>
using namespace std;
int main(){
    int t;cin>>t; int total=0;
    int capacity=0;//input t number of cases
    while(t--){
        int a,b;
        cin>>a>>b; //iput a and b
        total-=a;
        total+=b;
        if(total>capacity){
            capacity=total;
        }
    }
    cout<<capacity<<endl;
}