#include<iostream>
using namespace std;
int main(){
    int t;cin>>t; //test case input
    while(t--){
        int n;cin>>n //array size declare
        int a[n];
        int b[n];int z=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            cin>>[i];
            if(a[i]==b[i]){
                z=1;
            }
        }
        if(z==1){
            cout<<"1"<<endl;
        }
        else{
            //abr just  a r min array and b r maxi array find out krba
            int min=a[0];int max=b[0];int x,y;
            for(int i=1;i<n;i++){
                if(a[i]<min){
                    x=i;min=a[i];
                }
                if(b[i]>max){
                    y=i;max=b[i];
                }
            }
            int ans=b[y]-a[x];
            cout<<ans<<endl;
        }
    }
}