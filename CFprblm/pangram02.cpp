//pangram math
#include<iostream>
#include<string>
using namespace std;
void lowercase(string &str){
    for(int i=0;i<str.size();i++){
        if(str[i]>='A' && str[i]<='Z'){
        str[i]=str[i]-'A'+'a';
        }
    }
}
int main(){
    string str;
    cin>>str;
    lowercase(str);
    int letter[26];
    while()
}