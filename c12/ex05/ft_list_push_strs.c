#include "ft_list.h"

t_list *ft_list_push_strs(int size, char **strs)
{
	t_list *head;
	int i;
	t_list *elem;

	head = NULL;
	i = size - 1;
	while (i >= 0)
	{
		elem = ft_create_elem(strs[i]);
		elem->next = head;
		head = elem;
		i--;
	}
	return (head);
}
