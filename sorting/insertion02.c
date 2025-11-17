//insertion sort
#include<stdio.h>
void insertion(int a[],int n){
    for(int i=1;i<n;i++){
        int current=a[i];int pre=i-1;
        while(current<a[pre]  && pre>=0){
            a[pre+1]=a[pre];
            pre--;
        }
        a[pre+1]=current;
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    insertion(a,n);
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}
//done hehe 