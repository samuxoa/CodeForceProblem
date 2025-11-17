//recursion way te string ke reverse krte hbe
#include<stdio.h>
#include<string.h>
void swap(char *a,char*b){
    char temp=*a;*a=*b;*b=temp;
}
void reverseString(char str[],int st,int end){
    if(st==end) return;
    swap(&str[st],&str[end]);
    reverseString(str,st+1,end-1);
}
int main(){
    char str[100];
    gets(str);
    int n=strlen(str);
    reverseString(str,0,n-1);
    puts("the reverse string is");
    puts(str);
}