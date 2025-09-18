#include "ft_list.h"
#include "ft_string.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int ac, char **av)
{
	t_list  *list;
	t_list  *el;

	list = ft_create_elem(ft_strdup("111"));
	ft_list_push_front(&list, ft_strdup("222"));
	ft_list_push_front(&list, ft_strdup("333"));
	ft_list_push_back(&list, ft_strdup("444"));
	ft_print_list(list);
	printf("List length: %d\n", ft_list_size(list));
	printf("Last element data: %s\n", (char *)ft_list_last(list)->data);
	el = ft_list_at(list, 1);
	printf("Second element data: %s\n", (char *)el->data);
	printf("List in reverse order\n");
	ft_list_reverse(&list);
	ft_print_list(list);
	ft_list_foreach(list, &ft_putstr);
	ft_list_clear(list, &free);

	if (ac == 1)
		return (0);
	list = ft_list_push_strs(ac, av);
	ft_print_list(list);
	return (0);
}