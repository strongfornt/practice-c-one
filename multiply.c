#include <stdio.h>
int main()
{
    int items = 50;
    float coast_per_item = 9.99;
    float total_coast = items * coast_per_item;
    char currency = '$';
    printf("total items: %d\n", items);
    printf("coast per item: %f %c\n", coast_per_item, currency);
    printf("total coast: %f %c\n", total_coast, currency);
    return 0;
}