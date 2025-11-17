#include<iostream>
#include<string>
#include<set>
using namespace std;
int main(){
    string str;
    cin>>str;
    set<char>distinct;
    for(char c:str){
       distinct.insert(c);
    }
    if(distinct.size()%2==0){
        cout<<"CHAT WITH HER!";
    }
    else{
        cout<<"IGNORE HIM!";
    }

}
