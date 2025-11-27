#include <stdio.h>

int main()
{

    unsigned long long int N;

    scanf("%llu", &N);

    if (N <= 1000)
    {
        printf("Bad luck!\n");
    }
    else
    {
        printf("I will buy Punjabi\n");
        unsigned long long int remaining = N - 1000;
        if (remaining >= 500)
        {
            printf("I will buy new shoes\n");
            printf("Alisa will buy new shoes\n");
        }
    }

    return 0;
}