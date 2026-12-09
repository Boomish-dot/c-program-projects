#include<stdio.h>
#include<stdbool.h>
#include<math.h>
void main(){
    int n1;
    bool flag = 1
    printf("enter n1:");
    scanf("%d",&n1);
    for(int i=2;i<n;i++){
        if(n%2==0){
            flag=0;
            break;
        }
        if(flag){
            printf("prime");
        }
        else{
            printf("not prime");
        }
    }
    
}