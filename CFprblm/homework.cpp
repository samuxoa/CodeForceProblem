//homework word push in last e and age theke
#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        string s1;
        cin>>s1; //1st string input

        int m;cin>>m;
        string s2;
        cin>>s2;
        string s3;
        cin>>s3;

        string s=s1;
        for(int i=0;i<s2.size();i++){
            if(s3[i]=='D'){
                s.push_back(s2[i]);
            }
            else{
                s.insert(s.begin(),s2[i]);
            }
        }
        cout<<s<<endl;
    }
}