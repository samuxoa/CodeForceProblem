#include<stdio.h>
void bubble(int a[],int n){
    for(int i=0;i<n-1;i++){
        int b=0;
        for(int j=0;j<n-1-i;j++){
            if(a[j]>a[j+1]){
                int temp=a[j];a[j]=a[j+1];
                a[j+1]=temp;
                int b=1;
            }
        }
        if(b==0) break;
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    bubble(a,n);
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}