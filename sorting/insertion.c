//insertion sorting ber koro
#include<stdio.h>

void insert(int arr[],int n){
    for(int i=1;i<n;i++){
        int current=arr[i];int pre=i-1;
        while(pre>=0 && arr[pre]<current){

        
        
            arr[pre+1]=arr[pre];
            pre--;
        }
        arr[pre+1]=current;
    }
    
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    
    insert(arr,n);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}