#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n; //array size
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }

        //for store variable
        vector<int>ans;
        for(int i=0;i<n;i++){
            int current_max=arr[i];
            for(int j=i;j<n;j++){
                current_max=max(current_max,arr[j]);
                ans.push_back(current_max);
            }
        }
        for(int x:ans){
            cout<<x<<" ";
        }
        cout<<endl;
    }
}