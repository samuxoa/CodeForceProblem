//akta year ber krte hbe jetar shob gula digit distinct hbe
#include<iostream>
#include<string>
using namespace std;
bool digitCheck(int  n){
    string s=to_string(n);
    for(int i=0;i<s.size();i++){
        for(int j=i+1;j<s.size();j++){
            if(s[i]==s[j]){
                return false;
            }
        }
    }
     return true;  
}
int main(){
    int n;
    cin>>n;
    
    while(1){
        n++;
        if(digitCheck(n)){
            cout<<n;break;
        }  
        }
    }