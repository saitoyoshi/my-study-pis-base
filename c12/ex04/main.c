#include "ft_list.h"
#include <stdio.h>
#include <stdlib.h>

t_list *ft_create_elem(void *data);
void ft_list_push_back(t_list **begin_list, void *data);

int main(void)
{
	t_list *list = NULL;
	t_list *it;

	printf("Test 1 (Empty): ");
	ft_list_push_back(&list, "First");
	if (list != NULL && list->data == (void *)"First")
		printf("Success\n");
	else
		printf("Fail\n");

	printf("Test 2 (Back): ");
	ft_list_push_back(&list, "Second");
	if (list->next != NULL && list->next->data == (void *)"Second")
		printf("Success\n");
	else
		printf("Fail\n");

	printf("Test 3 (End): ");
	ft_list_push_back(&list, "Third");
	it = list;
	while (it->next != NULL)
		it = it->next;
	if (it->data == (void *)"Third")
		printf("Success\n");
	else
		printf("Fail\n");

	free(list->next->next);
	free(list->next);
	free(list);
	return (0);
}
