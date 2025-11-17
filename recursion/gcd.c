//recursion use kre gcd determine
#include<stdio.h>
int min(int a,int b){
    if(a<b) return a;
    else return b;

}

int gcd(int a,int b,int n){
    if(a%n==0 && b%n==0) return 1;
     gcd(a,b,n-1);
}
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    int n=min(a,b);
    int res=gcd(a,b,n);
    printf("GCD is :%d",res);

}