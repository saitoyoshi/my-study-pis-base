#include "ft.h"
#include <stdio.h>
#include <stdlib.h>

char **ft_split(char *str, char *charset);

void print_tab(char **r) {
  int i = 0;
  if (!r)
    return;
  while (r[i]) {
    printf("[%d]: \"%s\"\n", i, r[i]);
    i++;
  }
  printf("Total items: %d\n", i);
}

int main() {
  char **r;
  printf("Debug: ft_split(\"aaa  bbb   ccc\", \" \")\n");
  r = ft_split("aaa  bbb   ccc", " ");
  if (!r) {
    printf("Result is NULL\n");
    return 1;
  }
  print_tab(r);
  return 0;
}
