#include "ft_list.h"
#include <stdlib.h>
#include <stdio.h>

t_list	*ft_create_elem(void *data)
{
	t_list	*el;
	el = malloc(sizeof(t_list));
	el->data = data;
	el->next = NULL;
	return (el);
}

void    ft_list_push_front(t_list **begin_list, void *data)
{
	t_list *el;

	el = ft_create_elem(data);
	el->next = *begin_list;
	*begin_list = el;
}

int ft_list_size(t_list *begin_list)
{
	int count;

	count = 0;
	while (begin_list != NULL)
	{
		count++;
		begin_list = begin_list->next;
	}
	return (count);
}

t_list	*ft_list_last(t_list *begin_list)
{
	if (begin_list == NULL)
		return (NULL);
	while (begin_list->next != NULL)
		begin_list = begin_list->next;
	return (begin_list);
}

void	ft_list_push_back(t_list **begin_list, void *data)
{
	t_list	*el;
	el = ft_list_last(*begin_list);
	el->next = ft_create_elem(data);
}

t_list	*ft_list_push_strs(int size, char **strs)
{
	int		i;
	t_list	*head;

	if (size == 0)
		return (NULL);
	head = ft_create_elem(strs[0]);
	i = 1;
	while (i < size)
		ft_list_push_front(&head, strs[i++]);
	return(head);
}

void	ft_print_list(t_list *head)
{
	while (head != NULL)
	{
		printf("%s\n", (char *)head->data);
		head = head->next;
	}
}

void	ft_list_clear(t_list *begin_list, void (*free_fct)(void *))
{
	t_list	*next;

	while (begin_list != NULL)
	{
		free_fct(begin_list->data);
		next = begin_list->next;
		free(begin_list);
		begin_list = next;
	}
}

t_list *ft_list_at(t_list *begin_list, unsigned int nbr)
{
	unsigned int i;
	t_list *el;

	i = 0;
	el = begin_list;
	while (el != NULL && i < nbr)
	{
		el = el->next;
		i++;
	}
	if (i == nbr)
		return (el);
	else
		return (NULL);
}

void ft_list_reverse(t_list **begin_list)
{
	int i;
	int list_len;
	void *temp;
	t_list *list;

	if (*begin_list == NULL)
		return;
	i = 0;
	list = *begin_list;
	list_len = ft_list_size(list);
	while (i < list_len / 2)
	{
		temp = ft_list_at(list, i)->data;
		ft_list_at(list, i)->data = ft_list_at(list, list_len - i - 1)->data;
		ft_list_at(list, list_len - i - 1)->data = temp;
		i++;
	}
}

void ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	t_list *el;

	el = begin_list;
	while (el != NULL)
	{
		(*f)(el->data);
		el = el->next;
	}
}