#include <stdio.h>

struct myStructure
{
    int myNumber;
    char myLetter;
    char greeting[20];
};

int main()
{
    struct myStructure s1 = { 10, 'A', "Hello, World!" };
    struct myStructure *pt = &s1;
    // printf("Number: %d, Letter: %c\n , grettings: %s", s1.myNumber, s1.myLetter, s1.greeting);
    // printf("Number: %d, Letter: %c\n , grettings: %s", pt->myNumber, pt->myLetter, pt->greeting);  
    printf("Number: %d, Letter: %c\n , grettings: %s", (*pt).myNumber, (*pt).myLetter, (*pt).greeting);

    return 0;
}