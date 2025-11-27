#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  FILE *f = fopen("nothing.txt", "r");

  if (f == NULL) {
    printf("Failed to open file.%s\n", strerror(errno));
    perror("No filed ");
    exit(EXIT_FAILURE);
  }

  fclose(f);
  return EXIT_SUCCESS;
}