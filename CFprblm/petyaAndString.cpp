//first e shob gula ke lowercase or uppercase e covert koro then just compare krte hbe taholei hbe
//ata cf r problem chaile satement dekho
#include<iostream>
#include<string>
using namespace std;
void mytolower(string &s){
    for(int i=0;i<s.size();i++){
        if(s[i]>='A' &&s[i]<='Z'){
            s[i]=s[i]-'A'+'a';
        }
    }
}
int main(){
    string a;
    cin>>a; //first string input
    string b;
    cin>>b; //2nd string input
    mytolower(a);
    mytolower(b);
    for(int i=0;i<a.size();i++){
        
         if(a[i]>b[i]){
            cout<<"1"<<endl;
            return 0;
         }
         else if(a[i]<b[i]){
            cout<<"-1"<<endl;
            return 0;
         }
         
         
         
    }
    cout<<"0"<<endl;
    
}