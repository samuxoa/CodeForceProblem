//palindrome kina kono word ata check kri
#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    gets(str);
    int n=strlen(str);
    int a=0;
    for(int i=0,j=n-1;i<=j;i++,j--){
        if(str[i]!=str[j]){
            a=1;break;
        }
    }
    if(a==1){
        printf("NOT PALINDROME\n");
    }
    else{
        printf("PALINDROME\n");
    }

}