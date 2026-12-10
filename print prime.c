
#include <stdio.h>

int main()
{
    int n, count = 0, num, i, flag;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    num = 2;

    while (count < n)
    {
        flag = 0;

        for (i = 2; i <= num / 2; i++)
        {
            if (num % i == 0)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        {
            printf("%d ", num);
            count++;
        }

        num++;
    }

    return 0;
}
