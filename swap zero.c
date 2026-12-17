#include<stdio.h>
void main()
{
    int arr[]={1,2,0,3,0,4,5};
    int len=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++){
        for(int j=0;j<len-1;j++){
             if(arr[j]==0){
            int temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
        }
    }
}
    for(int i=0;i<len;i++){
        printf("%d",arr[i]);
    }
}