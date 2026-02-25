#include "ft_list.h"
#include <stdlib.h>

void ft_list_remove_if(t_list **bl, void *dr, int (*c)(), void (*f)(void *))
{
	t_list *cur;
	t_list *prv;
	t_list *tmp;

	cur = *bl;
	prv = (void *)0;
	while (cur)
	{
		if (((int (*)(void *, void *))(void *)c)(cur->data, dr) == 0)
		{
			if (prv)
				prv->next = cur->next;
			else
				*bl = cur->next;
			tmp = cur;
			cur = cur->next;
			f(tmp->data);
			free(tmp);
		}
		else
		{
			prv = cur;
			cur = cur->next;
		}
	}
}
