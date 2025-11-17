//akhne kotogula stone dia ase..abr minimum number find out krte hbe
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;//input string size
    string str;
    cin>>str; //input str
     int count=0;
    for(int i=0;i<n;i++){
        if(str[i]==str[i+1]){
            count++;
        }
    }
    cout<<count<<endl;
}