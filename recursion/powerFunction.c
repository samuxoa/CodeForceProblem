//2^3=8 atar moto x^n atar anser ber krte hbe recursive way te 
//easy vai kre felo
#include<stdio.h>
int power(int x,int n){
    if(n==0){return 1;}
    return x*power(x,n-1);
}
int main(){
    int x;int n;
    scanf("%d%d",&x,&n);
    int res=power(x,n);
    printf("%d",res);
}