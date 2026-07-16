/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 17:48:27 by tabading          #+#    #+#             */
/*   Updated: 2024/06/20 18:42:03 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// void transform(void *cont)
// {
// 	char *p;
// 	int i = 0;
// 	p = (char *)cont;
// 	while (p[i] >= 97 && p[i] <= 122)
// 	{
// 		p[i++] -= 32;
// 	}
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
// 	t_list *el1;
// 	t_list *el2;
// 	t_list *el3;
// 	void *p1 = ft_strdup("hello");
// 	void *p2 = ft_strdup("world");
// 	void *p3 = ft_strdup("!!!");
// 	el1 = ft_lstnew(p1);
// 	el2 = ft_lstnew(p2);
// 	el3 = ft_lstnew(p3);
// 	el1->next = el2;
// 	el2->next = el3;
// 	write(1, "normal list: ", 14);
// 	put(el1);
// 	put(el2);
// 	put(el3);
// 	write(1, "\n", 2);
// 	ft_lstiter(el1, transform);
// 	write(1, "iterated list: ", 16);
// 	put(el1);
// 	put(el2);
// 	put(el3);
// 	write(1, "\n", 2);
// 	return (0);
// }