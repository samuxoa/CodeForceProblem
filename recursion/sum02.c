//1+3+5+...+n
#include<stdio.h>
int sumPattern(int n){
    if(n==1) return 1;
    return  (2*n-1)+sumPattern(n-1);

}

int main(){
    int n;
    scanf("%d",&n);
    int res=sumPattern(n);
    printf("%d",res);
}