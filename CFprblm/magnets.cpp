//akhne mainly magnet koita grp r hbe atai ber krte hbe
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n; //koita number thkbe atai bujhaise
    int a[n];
    for(int i=0;i<n;i++){
        string str;
        cin>>str;
        if(str=="10")a[i]=10;
        else a[i]=1;
    }
    int count=1;
    for(int i=1;i<n;i++){
        if(a[i]!=a[i-1]){
            count++;
        }
    }
    cout<<count<<endl;
}