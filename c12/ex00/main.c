#include "ft_list.h"
#include <stdio.h>

int main(void)
{
	t_list *elem;
	char *str = "Hello, 42!";

	elem = ft_create_elem(str);
	if (elem == NULL)
	{
		printf("Error: elem is NULL");
		return (1);
	}
	printf("Data: %s", (char *)elem->data);
	if (elem->next == NULL)
		printf("Next is NULL: OK");
	else
		printf("Next is NOT NULL: KO");

	free(elem);
	return (0);
}
