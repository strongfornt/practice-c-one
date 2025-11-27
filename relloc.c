#include <stdio.h>
#include <stdlib.h>

int main() {
  int *ptr;
  ptr = malloc(sizeof(*ptr)); // Allocate memory for one integer

  // If memory cannot be allocated, print a message and end the main() function
  if (ptr == NULL) {
    printf("Unable to allocate memory");
    return 1;
  }

  // Set the value of the integer
  *ptr = 20;

  // Print the integer value
  printf("Integer value: %d\n", *ptr);

  printf("before free the pointer is %p\n",ptr);
  // Free allocated memory
  free(ptr);

  printf("after free the pointer is %p\n",ptr);
  // Set the pointer to NULL to prevent it from being accidentally used
  ptr = NULL; 

  printf("after setting to NULL the pointer is %p\n",ptr);
  return 0;
}