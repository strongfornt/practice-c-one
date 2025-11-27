#include <stdio.h>
#include <stdlib.h>
void count () {
   static int myNum = 0;
    myNum ++;
    printf("num =%d\n", myNum);
}

int main () {
    count();
    count();
    count();

    return EXIT_SUCCESS;
}