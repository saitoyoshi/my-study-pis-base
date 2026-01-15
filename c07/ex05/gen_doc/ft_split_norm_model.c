#include <stdlib.h>
#include "ft_split.h"

int	count_words(char *str, char *charset)
{
	int	i;
	int	count;

	count = 1;
	i = 0;
	while (str[i])
	{
		if ((i == 0 || in(str[i - 1], charset)) && !in(str[i], charset))
			count++;
		i++;
	}
	return (count);
}

char	**allocate_tab(char *str, char *charset)
{
	int		words;
	char	**tab;
	int		i;

	words = count_words(str, charset);
	tab = malloc(sizeof(char *) * (words + 1));
	if (!tab)
		return (NULL);
	i = 0;
	while (i < words + 1)
	{
		tab[i] = NULL;
		i++;
	}
	return (tab);
}

char	*create_word(char *str, int start, int end, char *charset)
{
	char	*word;
	char	*ptr;
	int		i;

	ptr = malloc(sizeof(char) * (end - start + 1));
	if (!ptr)
		return (NULL);
	word = ptr;
	i = start;
	while (i < end)
	{
		if (!in(str[i], charset))
		{
			*ptr = str[i];
			ptr++;
		}
		i++;
	}
	*ptr = '\0';
	if (ft_strlen(word) == 0)
	{
		free(word);
		return (NULL);
	}
	return (word);
}

char	**ft_split(char *str, char *charset)
{
	char	**result;
	char	**cursor;
	int		start;
	int		i;
	char	*word;

	result = allocate_tab(str, charset);
	if (!result)
		return (NULL);
	cursor = result;
	start = 0;
	i = 0;
	while (i < ft_strlen(str) + 1)
	{
		if (in(str[i], charset) || str[i] == '\0')
		{
			word = create_word(str, start, i, charset);
			if (word)
			{
				*cursor = word;
				cursor++;
			}
			start = i + 1;
		}
		i++;
	}
	return (result);
}
