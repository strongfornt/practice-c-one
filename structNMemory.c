#include <stdio.h>
#include <stdlib.h>
#include <string.h> 

struct Car {
  char brand[50];
  int year;
};

int main() {
  // Allocate memory for one Car struct
  struct Car *cars =malloc(2* sizeof(struct Car));

  // Check if allocation was successful
  if (cars == NULL) {
    printf("Memory allocation failed.\n");
    return 1;
  }

  // Fill the data
  strcpy(cars[0].brand, "Ford");
  cars[0].year = 2015;

  strcpy(cars[1].brand, "BMW");
  cars[1].year = 2018;

 struct Car *temp = realloc(cars, 3 * sizeof(struct Car));

 if(temp == NULL) {
    printf("Memory reallocation failed.\n");
    free(cars); // Free the original memory if realloc fails
    return 1;
  }

  cars = temp;

  strcpy(cars[2].brand, "Audi");
  cars[2].year = 2020;

  for(int i = 0; i < 3; i++) {
    printf("Car %d: %s, Year: %d\n", i + 1, cars[i].brand, cars[i].year);
  } 


  free(cars);
  return 0;
}