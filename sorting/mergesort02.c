//mergesort
#include<stdio.h>

void merge(int a[],int st,int mid,int end){
    int i=st;int j=mid+1;
    int temp[end-st+1];int k=0;
    while(i<=mid && j<=end){
        if(a[i]>a[j]){
            //temp e aa[i] rakhi vai
            temp[k++]=a[i++];
        }
        else{
            temp[k++]=a[j++];
        }
    }
    while(i<=mid){
        temp[k++]=a[i++];
    }
    while(j<=end){
        temp[k++]=a[j++];
    }
    //main array te transfer
    for(int i=0;i<k;i++){
        a[st+i]=temp[i];
    }
}
void mergesort(int a[],int st,int end){
    if(st<end){
        int mid=(st+end)/2;
        mergesort(a,st,mid);
        mergesort(a,mid+1,end);
        merge(a,st,mid,end);
    }
}


int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    mergesort(a,0,n-1);
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}