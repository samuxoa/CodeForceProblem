//binary search
// arr[]={4,6,7,8,9} akhn theke 6 ase kina find out krte hbe
#include<stdio.h>
int binary(int a[],int st,int end,int tar){
    if(st<end){
        int i=st;
        int mid=(st+end)/2;
        if(a[i]==mid){
            return mid+1;
        }
        if(a[i]<mid){
            binary(a,st,mid,tar);
        }
        else{
            binary(a,mid+1,end,tar);
        }

    }
}
int main(){
    int a[]={1,2,3,4};
    int tar=3;
   
    int res= binary(a,0,3,3);
    printf("%d ",res);
}