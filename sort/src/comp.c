int compare_nums(double *v1, double *v2) {
  /*
   ! If values are originally strings, 'atof' shall
   ! be used before passing them to the function.
   */
  if (*v1 > *v2)
    return 1;
  else if (*v1 < *v2)
    return -1;
  else
    return 0;
}

int compare_strs(char *s, char *t) {
  for (; *s == *t; ++s, ++t) {
    // * The loop will check if 's' and 't' are equal anyway.
    if (*s == '\0') return 0;
  }
  return ((*s - *t) > 0) ? 1 : -1;
}