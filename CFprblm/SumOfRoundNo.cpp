#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int main(){
    int t;cin>>t; //test case input
    while(t--){
    string str;
    cin>>str;
    //count how many non zero integer are there
    vector<int>round;
    int len=str.size();
    for(int i=0;i<len;i++){
        if(str[i]!='0'){
            int digit=str[i]-'0';
            int zero=len-1-i;
            int value=digit*pow(10,zero);
            round.push_back(value);

        }
    }
    cout<<round.size()<<endl;
    for(int x:round){
        cout<<x<<" ";
    }
    cout<<endl;
}

}