#include<iostream>
using namespace std;
//swap function declare
void swap(int a,int b){
    int temp=a;
    a=b;
    b=temp;
}
int main(){
    int arr[5][5];
    int x,y;
    //matrix input ne vai age and find out where is that 1
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>arr[i][j];
            if(arr[i][j]==1){
                x=i;y=j;
            }
        }
    }
    
   
   
    //main logic part
    int move=0;
    while(x!=2 || y!=2){
        if(x<2){
            swap(arr[x][y],arr[x+1][y]);
            x++; move++;
        }
        else if(x>2){
            swap(arr[x][y],arr[x-1][y]);
            x--;move++;
        }
        else if(y<2){
            swap(arr[x][y],arr[x][y+1]);
            y++;move++;
        }
        else if(y>2){
            swap(arr[x][y],arr[x][y-1]);
            y--;move++;
        }
        
    }
    cout<<move<<endl;
}