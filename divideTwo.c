#include <stdio.h>

int main()
{

    unsigned int N;

    scanf("%u", &N);

    for (unsigned int i=21; i <= N; i += 21)
    {
        printf("%u\n", i);
    }

    return 0;
}