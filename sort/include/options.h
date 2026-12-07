#ifndef OPTIONS_H
#define OPTIONS_H

typedef struct {
  unsigned ignore_case : 1,  // Ignore uppercase and lowercase.
      return_reversed : 1,   // Return sorted data reversed.
      sort_as_numeric : 1,   // Compare elements as doubles (not strings).
      ignore_spaces : 1;
} options;

#endif