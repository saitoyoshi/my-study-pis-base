#include <stdio.h>
#include "ft_list.h"

int	main(void)
{
	t_list	*list;

	list = NULL;
	printf("Size of empty list: %d ", ft_list_size(list));

	ft_list_push_front(&list, "elem1");
	printf("Size after 1 addition: %d ", ft_list_size(list));

	ft_list_push_front(&list, "elem2");
	ft_list_push_front(&list, "elem3");
	printf("Size after 3 additions: %d ", ft_list_size(list));

	return (0);
}
