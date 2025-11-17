//lucky number kina ata determine krte hbe..akhne number e jdi 4,7 digit thke tahole lucky number hbe vai
#include<iostream>
using namespace std;
long long lastDigit(long long  n){
    return n%10;
}
int main(){
    long long n;cin>>n;int a=0;
    int count=0;
    while(n!=0){
        
        int last=lastDigit(n);
        if (last==4 || last==7){
            count++;
        }
        n=n/10;
    }
    if(count==4 ||count ==7){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}