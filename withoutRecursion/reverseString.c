//reverse a string mainly ultano lgbe
#include<stdio.h>
#include<string.h>
//swap function
void swap(char *a,char *b){
    char temp=*a;*a=*b;*b=temp;
}
int main(){
    char str[100];
    gets(str);
    int n=strlen(str);
    for(int i=0,j=n-1;i<=j;i++,j--){
        swap(&str[i],&str[j]);
    }
    puts("the reverse string is ");
    puts(str);
}