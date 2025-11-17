#include<iostream>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n,k,x;
        cin>>n>>k>>x;
        
        //lower value determine
        int low=0;
        for(int i=1;i<=k;i++){
            low+=i;
        }

        //hihger value determine
        int high=0;
        for(int j=n;j>n-k;j--){
            high+=j;
        }

        //range high low r moddhe thkle yes otherwise nh
        if(x>=low && x<=high){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}