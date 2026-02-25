#include "ft_list.h"

int ft_list_size(t_list *begin_list)
{
	int count;
	t_list *curr;

	count = 0;
	curr = begin_list;
	while (curr != NULL)
	{
		count++;
		curr = curr->next;
	}
	return count;
}
