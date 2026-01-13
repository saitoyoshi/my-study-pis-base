#ifndef FT_SPLIT_H    /* 二重インクルード防止 */
# define FT_SPLIT_H

/* 関数のプロトタイプ宣言 */
int ft_strlen(char *s);
char *ft_strcpy(char *d, char *s);
int in(char c, char *s);
int no_sets(char *s, char *set);
char **ft_split(char *str, char *charset);

#endif
