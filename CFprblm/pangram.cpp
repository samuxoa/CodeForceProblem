//akta word pangram hbe jdi akhne shob alphabet thke ..
//tahole akhne shob gula ke age same lower or upper case e nibo
//then check krbo shob gula alphabet ase kina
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

int main(){
    int n;cin>>n; //string number
    string str;
    cin>>str;
    int a=0;
    int cnt[26]={0};
    mytolower(str);
    for(char c:str){
      if(c>='a' &&c<='z'){
        int idx=c-'a';
        if(cnt[idx]==0){
            a++; //unique value 1 kre barbe
            cnt[idx]=1;
        }
      }
    }
    if(a!=26){
        cout<<"No"<<endl;
    }
    else{
        cout<<"YES"<<endl;
    }
}