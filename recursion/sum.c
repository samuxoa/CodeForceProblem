//sum determine from n to 1
#include<stdio.h>
int sum(int n){
    if(n==1){
        return 1;
    }
    return n+sum(n-1);
}
int main(){
    int n;
    scanf("%d",&n);
    int res=sum(n);
    for(int i=1;i<=n;i++){
        printf("%d + ",i);
    }
    printf("total sum : %d ",res);
}