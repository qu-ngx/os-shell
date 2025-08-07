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

void trim_newline(char *s) {
  if (!s)
    return;
  size_t n = strlen(s);
  if (n && s[n - 1] == '\n') {
    s[n - 1] = '\0';
  } // remove the trailing end (\n) and mark it as NULL (\0) to terminate the
    // command
}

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

    trim_newline(
        line); // TODO: Implement this, trim the /n (and make it /0 (NULL))

    if (line[0] == '\0')
      continue; /* case empty enter */

  }

  free(line);
  return 0;
}
