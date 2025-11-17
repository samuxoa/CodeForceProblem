//1 theke n porjonto print out using recursion
#include<stdio.h>
void print(int n){
    if(n==1){
        printf("%d ",n);
       return; 
    }
    print(n-1);
    printf("%d ",n);
}
int main(){
    int n;
    scanf("%d",&n);
    print(n);

}