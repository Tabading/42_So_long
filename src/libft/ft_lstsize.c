/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 10:11:46 by tabading          #+#    #+#             */
/*   Updated: 2024/06/20 11:09:34 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	len;

	if (!lst)
		return (0);
	len = 0;
	while (lst)
	{
		len++;
		lst = lst->next;
	}
	return (len);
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
// 	t_list *cont1;
// 	t_list *cont2;
// 	char *a = "!!!";
// 	char *b = "world";
// 	char *c = "hello";
// 	list = ft_lstnew(a);
// 	cont1 = ft_lstnew(b);
// 	cont2 = ft_lstnew(c);
// 	write(1, "nr nodes of list: ", 19);
// 	printf("%d\n", ft_lstsize(list));
// 	ft_lstadd_front(&list, cont1);
// 	write(1, "nr nodes of list: ", 19);
// 	printf("%d\n", ft_lstsize(list));
// 	ft_lstadd_front(&list, cont2);
// 	write(1, "nr nodes of list: ", 19);
// 	printf("%d\n\n", ft_lstsize(list));
// 	while (list)
// 	{
// 		put(list);
// 		list = list->next;
// 	}
// 	write(1, "\n", 1);
// 	return (0);
// }