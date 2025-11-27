#include <stdio.h>

int main()
{
    char ch, s[100], sen[100];

    scanf("%c", &ch);
     getchar();
    scanf("%s", s);
    getchar();
    fgets(sen, sizeof(sen), stdin);

    printf("%c\n", ch);
    printf("%s\n", s);
    printf("%s\n", sen);

    return 0;
}