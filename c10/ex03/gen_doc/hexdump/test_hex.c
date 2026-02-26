#include <stdio.h>

#define main original_main
#include "v0.1_design.c"
#undef main

int main(void)
{
printf("Expected: 0a\nGot     : ");
fflush(stdout);
print_hex_byte(10);
printf("\n\n");

printf("Expected: ff\nGot     : ");
fflush(stdout);
print_hex_byte(255);
printf("\n\n");
return 0;
}
