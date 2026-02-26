#include "ft_list.h"

int ft_list_size(t_list *begin_list)
{
	int size;

	size = 0;
	while (begin_list)
	{
		size++;
		begin_list = begin_list->next;
	}
	return (size);
}

t_list *ft_list_at(t_list *begin_list, int nbr)
{
	int i;

	i = 0;
	while (begin_list && i < nbr)
	{
		begin_list = begin_list->next;
		i++;
	}
	return (begin_list);
}

void ft_list_reverse_fun(t_list *begin_list)
{
	int size;
	int i;
	t_list *left;
	t_list *right;
	void *tmp;

	size = ft_list_size(begin_list);
	i = 0;
	while (i < size / 2)
	{
		left = ft_list_at(begin_list, i);
		right = ft_list_at(begin_list, size - 1 - i);
		tmp = left->data;
		left->data = right->data;
		right->data = tmp;
		i++;
	}
}
