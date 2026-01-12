#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int in(char c, char *s) {
	for (int i = 0; i < strlen(s); i++) {
		if (c == s[i]) {
			return 1;
		}
	}
	return 0;
}
char **split(char *s, char *set) {
	char **t = malloc(sizeof(char *) * 30);
	char **r = t;
	for (int i = 0; i < 30; i++) {
		t[i] = NULL;
	}
	int k = 0;
	for (int i = 0; i < strlen(s) + 1; i++) {
		if (i != k && in(s[i], set) || (k != 0 && s[i] == '\0') ) {
		 char *p =	malloc(sizeof(char) * i + 1);
		 char *h = p;
		 for (int j = k; j < i; j++) {
			if (!in(s[j],set)) {
				*p = s[j];
				p++;
			}
		 }
		 *p = '\0';
		 *t = h;
		 t++;
		 k = i+1;
		} else {
			;
		}
	}
	return r;
}

int main(void)
{
	char **p;
	p = split("hello world come on, hey,ok,yo", " ,");
	for (int i = 0; p[i] != NULL; i++) {
		printf("%s\n", p[i]);
	}
  return 0;
}
