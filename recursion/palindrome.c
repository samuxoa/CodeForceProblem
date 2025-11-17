//recursion die palindrome check kra vai
#include<stdio.h>
#include<string.h>

int  palin(char str[],int st,int end){
    if(st==end) return 0;
    if(str[st]!=str[end]){
        return 1;
    }
        palin(str,st+1,end-1);
    
}
int main(){
    char str[100];
    gets(str);
    int n=strlen(str);
    int a=palin(str,0,n-1);
    if(a==1){
        printf("NOt Palindrome");
    }
    else{
        printf("Palindrome");
    }

}