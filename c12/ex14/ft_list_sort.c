#include "ft_list.h"

void ft_list_sort(t_list **begin_list, int (*cmp)())
{
	t_list *current;
	int swapped;
	void *tmp;

	if (*begin_list == (void *)0)
		return;
	swapped = 1;
	while (swapped == 1)
	{
		swapped = 0;
		current = *begin_list;
		while (current->next != (void *)0)
		{
			if (((int (*)(void *, void *))(void *)cmp)(current->data,
													   current->next->data) > 0)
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
