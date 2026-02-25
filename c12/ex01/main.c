#include <stdio.h>
#include "ft_list.h"

int	main(void)
{
	t_list	*list;
	t_list	*curr;

	list = NULL;
	printf("--- Adding 'C' --- ");
	ft_list_push_front(&list, "C");
	printf("--- Adding 'B' --- ");
	ft_list_push_front(&list, "B");
	printf("--- Adding 'A' --- ");
	ft_list_push_front(&list, "A");
	curr = list;
	while (curr)
	{
		printf("Data: %s ", (char *)curr->data);
		curr = curr->next;
	}
	return (0);
}
