//sum of 2050 n8mber
//2050,20500,205000
//4100=2050+2050 (2 times sum kra lge 
//22550=20500=2050(2 times 2050 r related number sum kra lgse)

#include<iostream>
using namespace std;
int main(){
    //test case
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;int count=0;
        while(n!=0){
            count++;
            int x=2050;
            while(x<=n){
                x=x*10;
            }

            x/=10;
            n=n-x;
        }
        if(n!=0) cout<<"-1"<<endl;
        else cout<<count<<endl;
     
    }
}