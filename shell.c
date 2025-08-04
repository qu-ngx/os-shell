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

    ssize_t n =
        getline(&line, &cap,
                stdin); /* read from stdin to store in a string: line and cap */

    if (n < 0) {
      if (feof(stdin)) { /* feof check end of file, stdin - FILE* obj */
        putchar('\n');   /* if end of file obj, append "\n" to stdin stream */
        break;
      }
      perror("getline");
      continue;
    }

  }

  free(line);
  return 0;
}
