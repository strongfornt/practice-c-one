#include <stdio.h>

typedef float temperature;

typedef struct {
    char brand[50];
    int modelYear;
} Car;

int main()
{
    temperature temp1 = 36.5;
    temperature temp2 = 37.0;
    Car myCar = {"Toyota", 2020};

    printf("Car Brand: %s, Model Year: %d\n", myCar.brand, myCar.modelYear);    

    printf("Temperature 1: %.2f\n", temp1);
    printf("Temperature 2: %.2f\n", temp2);

    return 0;
}   