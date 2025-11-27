#include <stdio.h>
#include <stdlib.h>

int main() {
  int *students;
  int *ptr1 =  malloc(4);
  printf("%p\n", ptr1);
  int numStudents = 12;
  students = calloc(numStudents, sizeof(*students));
  printf("%p\n", students); // e.g., 0x55f8c3e2b260
  printf("%d", numStudents * sizeof(*students)); // 48 bytes
  
  return 0;
}