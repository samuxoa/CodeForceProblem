//quick sorting kra 
#include<stdio.h>
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

int partition(int a[],int st,int end){
    int idx=st-1;int pivot=a[end];
    for(int j=st;j<=end-1;j++){
        if(a[j]<=pivot){
            idx++;
            swap(&a[idx],&a[j]);
        }
    }
    
        swap(&a[idx],&a[end]);
    return idx+1;
}


void quick(int a[],int st,int end){
    if(st<end){
        int pvtIdx=partition(a,st,end);
       quick(a,st,pvtIdx-1);
       quick(a,pvtIdx+1,end); 
    }
}


int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    quick(a,0,n-1);
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}