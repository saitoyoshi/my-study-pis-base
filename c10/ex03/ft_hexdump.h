#ifndef FT_HEXDUMP_H
#define FT_HEXDUMP_H

#include <fcntl.h>
#include <unistd.h>

void ft_putchar(char c);
void ft_putstr(char *str);
void print_offset(unsigned int offset);
void print_hex_byte(unsigned char c);
void print_hex_line(char *buffer, int bytes_read);
void print_ascii_line(char *buffer, int bytes_read);
void print_dump_line(unsigned int offset, char *buffer, int bytes_read);

#endif
