//mrgr sort die ascending way te organize kra number
#include<stdio.h>

 void merge(int arr[],int st,int mid,int end){
    int i=st;int j=mid+1;int k=0;
    int temp[end-st+1];
    while(i<=mid && j<=end){
        if(arr[i]>arr[j]){
            temp[k++]=arr[i++];
        }
        else{
            temp[k++]=arr[j++];
        }
    }
    while(i<=mid){
        
            temp[k++]=arr[i++];
        
        // else{
        //     temp.push_back(arr[j]);
        //     j++;
        // }
    }
    while(j<=end){
        // if(arr[i]<arr[j]){
        //     temp.push_back(arr[i]);
        //     i++;
        // }
        // if(arr[j]<arr[i]){
            temp[k++]=arr[j++];
        

    }
    for(int i=0;i<k;i++){
        arr[st+i]=temp[i];
    }
 }


void mergeSort(int arr[],int st,int end){
    if(st<end){
        int mid=(st+end)/2;
        mergeSort(arr,st,mid); //left side call
        mergeSort(arr,mid+1,end);//right sode call
        merge(arr,st,mid,end);

    }
}

 int main(){
    int arr[]={2,1,76,20,13};
    int n=sizeof(arr)/sizeof(arr[0]);
    mergeSort(arr,0,n-1);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
 }