#include <stdio.h>

int main()
{
    FILE *file;
    // file = fopen("test.txt", "a");

    // // write something to tthe file
    // fprintf(file, "How are wonder!\n");
    file = fopen("test.txt", "r");
    char buffer[255];
    fgets(buffer, 255, file);

    printf("The string is %s\n", buffer);
    fclose(file);

    return 0;
}