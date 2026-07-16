/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 10:43:49 by tabading          #+#    #+#             */
/*   Updated: 2024/07/22 13:58:23 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*temp;

	temp = ft_lstlast(*lst);
	if (!temp)
		*lst = new;
	else
		temp->next = new;
}

// t_list *ft_lstlast(t_list *lst)
// {
// 	if (!lst)
// 		return (0);
// 	while (lst->next)
// 		lst = lst->next;
// 	return (lst);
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
// 	t_list *cont1;
// 	// t_list *cont2;
// 	// char *c = "hello";
// 	char *b = "world";
// 	// char *a = "!!!";
// 	// list = ft_lstnew(c);
// 	list = 0;
// 	cont1 = ft_lstnew(b);
// 	// cont2 = ft_lstnew(a);
// 	ft_lstadd_back(&list, cont1);
// 	// ft_lstadd_back(&list, cont2);
// 	write(1, "list: ", 7);
// 	while (list)
// 	{
// 		put(list);
// 		list = list->next;
// 	}
// 	write(1, "\n", 1);
// 	return (0);
// }