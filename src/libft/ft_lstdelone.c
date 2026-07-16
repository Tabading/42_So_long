/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 11:10:31 by tabading          #+#    #+#             */
/*   Updated: 2024/06/20 15:05:26 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	(*del)(lst->content);
	free(lst);
}

// void delete(void *cont)
// {
// 	free(cont);
// }
// char	*ft_strdup(const char *s)
// {
// 	int		i;
// 	char	*ptr;
// 	i = 0;
// 	while (s[i] != '\0')
// 		i++;
// 	ptr = (char *)malloc((i + 1) * sizeof(char));
// 	if (!ptr)
// 		return (0);
// 	i = 0;
// 	while (s[i] != '\0')
// 	{
// 		ptr[i] = s[i];
// 		i++;
// 	}
// 	ptr[i] = '\0';
// 	return (ptr);
// }
// t_list	*ft_lstnew(void *content)
// {
// 	t_list	*node;
// 	node = malloc(sizeof(t_list));
// 	if (!node)
// 		return (0);
// 	if (!content)
// 		node->content = 0;
// 	else
// 		node->content = content;
// 	node->next = 0;
// 	return (node);
// }
// int main(void)
// {
// 	t_list *list;
// 	t_list *el;
// 	t_list *el2;
// 	void *ptr = ft_strdup("hello");
// 	list = ft_lstnew(ptr);
// 	void *p = ft_strdup("world");
// 	el = ft_lstnew(p);
// 	void *pt = ft_strdup("!!!");
// 	el2 = ft_lstnew(pt);
// 	list->next = el;
// 	el->next = el2;
// 	write(1, list->content, 6);
// 	write(1, "\n", 1);
// 	write(1, el->content, 6);
// 	write(1, "\n", 1);
// 	write(1, el2->content, 4);
// 	write(1, "\n\n", 3);
// 	ft_lstdelone(el, delete);
// 	write(1, list->content, 6);
// 	write(1, "\n", 1);
// 	write(1, el->content, 6);
// 	write(1, "\n", 1);
// 	write(1, el2->content, 4);
// 	write(1, "\n", 1);
// 	return (0);
// }