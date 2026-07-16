/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 15:06:54 by tabading          #+#    #+#             */
/*   Updated: 2024/06/20 18:44:41 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	if (lst && *lst)
	{
		ft_lstclear(&(*lst)->next, del);
		ft_lstdelone(*lst, del);
	}
	*lst = 0;
}

// void delete(void *cont)
// {
// 	free(cont);
// }
// void	ft_lstdelone(t_list *lst, void (*del)(void*))
// {
// 	(*del)(lst->content);
// 	free(lst);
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
// void put(t_list *p)
// {
// 	int len = 0;
// 	while(((char *)p->content)[len])
// 		len++;
// 	write(1, p->content, len);
// 	write(1, " ", 2);
// }
// int main(void)
// {
// 	t_list	*list;
// 	t_list	*el2;
// 	t_list	*el3;
// 	void *p1 = ft_strdup("hello");
// 	void *p2 = ft_strdup("world");
// 	void *p3 = ft_strdup("!!!");
// 	list = ft_lstnew(p1);
// 	el2 = ft_lstnew(p2);
// 	el3 = ft_lstnew(p3);
// 	list->next = el2;
// 	el2->next = el3;
// 	write(1, "normal list: ", 14);
// 	put(list);
// 	put(el2);
// 	put(el3);
// 	ft_lstclear(&el2, delete);
// 	write(1, "\n\nafter clear:\n\n", 17);
// 	write(1, "nr1: ", 6);
// 	write(1, list->content, 6);
// 	write(1, "\n", 2);
// 	write(1, "nr2: ", 6);
// 	write(1, el2->content, 6);
// 	write(1, "\n", 2);
// 	write(1, "nr3: ", 6);
// 	write(1, el3->content, 4);
// 	write(1, "\n", 2);
// 	return (0);
// }