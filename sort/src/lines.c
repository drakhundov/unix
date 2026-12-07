#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#include "constants.h"
#include "options.h"

extern options g_params;

// Stores lines to be sorted.
char *g_lines[MAXLINES];
// Returns some space from buffer if available.
char *alloc_space(unsigned nbytes);

int readlines(char *lines[], unsigned maxlines) {
  char new_line[MAXLINE];
  unsigned line_len;  // Stores the length of 'new_line' (to avoid overrunning
                      // 'new_line').
  unsigned nlines;
  char *storage_for_line;
  int get_line(char *line, unsigned maxline);
  nlines = 0;
  while ((line_len = get_line(new_line, MAXLINE)) > 0) {
    if (nlines + 1 >= maxlines ||
        (storage_for_line = alloc_space(line_len + 1)) == NULL) {
      return -1;
    } else {
      strcpy(storage_for_line, new_line);
      g_lines[nlines++] = storage_for_line;
    }
  }
  return nlines;
}

void writelines(char *lines[], unsigned nlines) {
  for (int i = 0; i < nlines; ++i) {
    printf("%d -- %s\n", i, lines[i]);
  }
}

int get_line(char *line, unsigned maxline) {
  bool fold = g_params.ignore_case;
  bool dir = g_params.ignore_spaces;
  char *startptr = line;
  char c;
  for (c = getchar(); line - startptr + 1 <= maxline; c = getchar()) {
    if (c == '\n' || c == EOF) {
      *line = '\0';
      break;
    } else if (dir && isspace(c)) {
      continue;
    } else {
      if (fold) {
        c = tolower(c);
      }
      *line++ = c;
    }
  }
  return line - startptr;
}