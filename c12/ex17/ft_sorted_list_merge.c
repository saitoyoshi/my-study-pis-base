#include "ft_list.h"

void ft_sorted_list_merge(t_list **begin_list1, t_list *begin_list2,
						  int (*cmp)())
{
	int swapped;
	t_list *current;
	void *tmp;

	if (*begin_list1 == (void *)0)
	{
		*begin_list1 = begin_list2;
		return;
	}
	current = *begin_list1;
	while (current->next != (void *)0)
		current = current->next;
	current->next = begin_list2;
	swapped = 1;
	while (swapped == 1)
	{
		swapped = 0;
		current = *begin_list1;
		while (current->next != (void *)0)
		{
			if ((((int (*)(void *, void *))(void *)cmp)(
					current->data, current->next->data)) > 0)
			{
				tmp = current->data;
				current->data = current->next->data;
				current->next->data = tmp;
				swapped = 1;
			}
			current = current->next;
		}
	}
}
