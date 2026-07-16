/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 10:34:39 by tabading          #+#    #+#             */
/*   Updated: 2024/06/20 12:40:16 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (0);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

// void	ft_lstadd_front(t_list **lst, t_list *new)
// {
// 	new->next = *lst;
// 	*lst = new;
// }
// t_list	*ft_lstnew(void *content)
// {
// 	t_list	*node;
// 	node = malloc(sizeof(t_list));
// 	if (!node)
// 		return (0);
// 	node->content = content;
// 	node->next = 0;
// 	return (node);
// }
// void put(t_list *node)
// {
// 	int len = 0;
// 	while (((char *)node->content)[len])
// 		len++;
// 	write(1, ((char *)node->content), len);
// 	write(1, " ", 1);
// }
// int main(void)
// {
// 	t_list *list;
// 	t_list *dup;
// 	t_list	*last;
// 	t_list *cont1;
// 	t_list *cont2;
// 	char *a = "!!!";
// 	char *b = "world";
// 	char *c = "hello";
// 	list = ft_lstnew(a);
// 	cont1 = ft_lstnew(b);
// 	cont2 = ft_lstnew(c);
// 	ft_lstadd_front(&list, cont1);
// 	ft_lstadd_front(&list, cont2);
// 	dup = list;
// 	write(1, "list norm: ", 12);
// 	while (list)
// 	{
// 		put(list);
// 		list = list->next;
// 	}
// 	write(1, "\n", 1);
// 	write(1, "last node: ", 12);
// 	last = ft_lstlast(dup);
// 	write(1, ((char *)last->content), 4);
// 	write(1, "\n", 1);
// 	return (0);
// }