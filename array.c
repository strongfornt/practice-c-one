#include <stdio.h>
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int length = sizeof(arr) / sizeof(arr[0]);
    // printf("The array length is: %d\n", length);
    int i;
    for (i = 0; i < length; i++)
    {
        printf("array er value gulo holo %d\n ", arr[i]);
    }
    return 0;
}