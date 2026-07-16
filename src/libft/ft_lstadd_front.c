/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 09:18:26 by tabading          #+#    #+#             */
/*   Updated: 2024/06/20 11:09:11 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}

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
// 	write(1, "\n", 1);
// }
// int main(void)
// {
// 	t_list *list;
// 	t_list	*nr2;
// 	char *cont1 = "world";
// 	char *cont2 = "hello";
// 	list = ft_lstnew(cont1);
// 	write(1, "list:      ", 12);
// 	put(list);
// 	nr2 = ft_lstnew(cont2);
// 	write(1, "add front: ", 12);
// 	put(nr2);
// 	write(1, "\n", 1);
// 	ft_lstadd_front(&list, nr2);
// 	write(1, "new list:\n", 11);
// 	while (list)
// 	{
// 		put(list);
// 		list = list->next;
// 	}
// 	return (0);
// }