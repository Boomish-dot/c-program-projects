#include <stdio.h>

int prime(int n, int i)
{
    if(n <= 1)
        return 0;

    if(i == 1)
        return 1;

    if(n % i == 0)
        return 0;

    return prime(n, i - 1);
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(prime(num, num / 2))
        printf("%d is a Prime number", num);
    else
        printf("%d is not a Prime number", num);

    return 0;
}