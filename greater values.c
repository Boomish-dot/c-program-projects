#include<stdio.h>
#include<stdbool.h>
#include<math.h>
void main()
{
    int a=25, b=20, c=30;
    if(a>b)
    {
        if(a>c){
            printf("a is greater");
        }
        else{
            printf("c is greater");
        }
    }
        
    else if(b>c){
        printf("b is greater");
    }
    else{
        printf("c is greater");
    }
}