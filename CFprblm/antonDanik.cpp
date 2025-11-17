//akta string dia thkbe akhn check krte hbe koita A and koita D
//if A beshi hoi then print anik otherwise danik
#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
string str;
cin>>str;

int c1=0,c2=0;
for(char c:str){
    if(c=='A') c1++;
    else c2++;
}


if(c1>c2){
    cout<<"Anton";
}
else if(c1<c2){
    cout<<"Danik";
}
else{
    cout<<"Friendship";
}
    
}
