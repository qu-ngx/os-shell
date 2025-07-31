#include <ctype.h>
#include <errno.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>
#include <unistd.h>

#define MAX_ARGS 256
#define PATH_SEP ':'

// END HELPER

int main(void) {
  char *line = NULL;
  size_t cap = 0;

  while (true) {
    fputs("$ ", stdout);
    fflush(stdout);

  }

  free(line);
  return 0;
}
