#include<iostream>
using namespace std;
//ai problem ta asholei joss vai
int main(){
    //input ist and 2nd number
    string a,b;
    cin>>a>>b;
    int n=a.size();
    string sum=" ";
    int i=0;
    while(n!=0){
        if(a[i]!=b[i]){
          sum+="1";
        }
        else{
            sum+="0";
        }
        i++;n--;
    }
    cout<<sum<<endl;

}