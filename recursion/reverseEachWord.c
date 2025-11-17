//akhne 1 ta sence r every word ke reverse krte hbe vai
#include<stdio.h>
void swap(char *a,char *b){
    char temp=*a;*a=*b;*b=temp;
}
void reverse(char str[],int st,int end){
    if(st==end) return;
    swap(&str[st],&str[end]);
    reverse(str,st+1,end-1);
}
void each(char str[],int st){
    int i=st;
    while(str[i]!=' ' && str[i]!='\0'){
        i++;
    }
    reverse(str,st,i-1);
    if(str[i]=='\0') return;
    each(str,i+1);
}
int main(){
    char str[100];
    gets(str);
    each(str,0);
    puts("REverse string ");
    puts(str);
}