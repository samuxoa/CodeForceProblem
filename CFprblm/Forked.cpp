#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t; //test case input
    while(t--){
      int a,b;
      cin>>a>>b; // direction input

      int xk,yk;
      cin>>xk>>yk; //king co ordinate input;

      int xq,yq;
      cin>>xq>>yq;  //queen co ordinate input 

      //direction set koro vai
    vector<pair<int,int>>dirs={{a,b},{a,-b},{-a,b},{-a,-b},
                              {b,a},{b,-a},{-b,a},{-b,-a}};
     
    set<pair<int,int>>set1,set2;
    
    //king and queen r position gula set up vai
    for(auto d:dirs){
        int x=xk+d.first;
        int y=yk+d.second;
         set1.insert({x,y});

         x=xq+d.first;
         y=yq+d.second;
         set2.insert({x,y});
    }

    int ans=0;
    for(auto pos:set1){
        if(set2.find(pos)!=set2.end()){
            ans++;
        }
    }
    cout<<ans<<endl;
    }
}