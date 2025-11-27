#include <stdio.h>

void myFunction()
{
    printf("I just got executed!\n");
}  

int myNumber (int x) {
    return 5 + x;
}

int main()
{
    myFunction();
    printf("%d\n", myNumber(3));
    return 0;
}