/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 09:15:06 by tabading          #+#    #+#             */
/*   Updated: 2024/06/20 12:44:04 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (0);
	if (!content)
		node->content = 0;
	else
		node->content = content;
	node->next = 0;
	return (node);
}

// int main(void)
// {
// 	t_list *list;
// 	char *cont = "hello world!";
// 	list = ft_lstnew(cont);
// 	write(1, ((char *)list->content), 13);
// 	write(1, "\n", 1);
// 	return (0);
// }