//greatest common  divisor determine kro without recursion
#include<stdio.h>
int min(int a,int b){
    if (a<b) return a;
    else return b;
}
int main(){
    int n,x;
    scanf("%d%d",&n,&x);
    int a=min(n,x);
    int store=0;
    for(int i=1;i<=a;i++){
        if(n%i==0 && x%i==0){
          store=i;
        }
    }
    printf("GCD of this : %d",store);
}