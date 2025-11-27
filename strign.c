#include <stdio.h>
int main()
{

    char greetings[] = "Hello, World!";
    printf("%s\n", greetings);

    // Note that we have to use the %c format specifier to print a single character.
    char greetings2[] = "Hello World!";
    printf("%c", greetings2[0]);

    return 0;
}