//0,1,1,2,3,5,...,n
//determine nth fibonacci number
#include<stdio.h>
 
int fibo(int n){
    if(n==0 || n==1){
      return n;
    }
    return fibo(n-1)+fibo(n-2);
}
int main(){
    int n;
    scanf("%d",&n);
    int res=fibo(n-1);
    printf("%d",res);
}