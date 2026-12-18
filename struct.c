#include<stdio.h>
#include<string.h>
struct student{
    char name[100];
int age;
float mark;
};
void main(){
    struct student s1;
    printf("enter name: ");
    scanf("%s",s1.name);
    printf("%s",s1.name);
    
}