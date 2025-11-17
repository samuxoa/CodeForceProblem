//2ta word dia ase..akta normal arekta reverse word ..akhn check krte hbe reverse kina
#include<iostream>
#include<string>
using namespace std;
int main(){
    string str1;
    cin>>str1;
    string str2;
    cin>>str2;
    //check kri abr
    int n=str1.size();
    int m=str2.size();
    if(m!=n){
        cout<<"NO";
        return 0;
    }
    else{
        int a=0;
        for(int i=0;i<n;i++){
                if(str1[i]!=str2[n-1-i]){
                    a=1;
                    break;
                }
            }
            if(a==1)cout<<"NO";
        else cout<<"YES";
        }
      return 0;  
    }
    
