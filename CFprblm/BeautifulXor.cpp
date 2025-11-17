#include<iostream>
using namespace std;
int main(){
    int a,b; // input two integer
    cin>>a>>b;
    vector<int>xor;
    fot(int i=a;i>=0;i--)_{
        for (int j=a-1;j>=0;j--){
            if(i^j==a){
                xor.push_back(i);
                xor.push_back(j);
            }
        }
    }
    int size=xor.size();
    if(size==0){
        cout<<"-1"<<endl;
    }
    else{
        for(int i : xor){
            cout<<i<<" ";
        }
    }
}