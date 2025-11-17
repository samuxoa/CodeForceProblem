//uppercase beshi hle uppercase shob gula ,r lowercase beshi hle shob gula lowercase r jdi shob same thke to shob 
//lowercase e convert koro 
#include<iostream>
#include<string>
using namespace std;

void mytolower(string &s){
    for(int i=0;i<s.size();i++){
        if(s[i]>='A' && s[i]<='Z'){
            s[i]=s[i]-'A'+'a';
        }
    }
}


void mytoupper(string &s){
    for(int i=0;i<s.size();i++){
        if(s[i]>='a' && s[i]<='z'){
            s[i]=s[i]-'a'+'A';
        }
    }
}

int main(){
    string str;
    cin>>str;
    
    int up=0;int low=0;
    for(char c:str){
        if(c>='A' && c<='Z'){
            up++;
        }
        else{
            low++;
        }
    }
    if(up>low){
       mytoupper(str);
    }
    else{
        mytolower(str);
    }
    cout<<str<<endl;
}