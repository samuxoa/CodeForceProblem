//wrong subtraction cf r 800 rating r problem
#include<iostream>
using namespace std;

int last(int n){
    return n%10;
}
int main(){
    int n,a;
    cin>>n>>a;
    for(int i=1;i<=a;i++){
        int last_digit=last(n);
        if(last_digit==0){
            n=n/10;
        }
        else{
            n=n-1;
        }
    }
    cout<<n;
    
}