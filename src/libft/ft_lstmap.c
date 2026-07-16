/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 18:06:26 by tabading          #+#    #+#             */
/*   Updated: 2024/08/07 14:45:04 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlist;
	t_list	*newnode;
	void	*ptr;

	newlist = 0;
	while (lst)
	{
		ptr = f(lst->content);
		newnode = ft_lstnew(ptr);
		if (!newnode)
		{
			del(ptr);
			ft_lstclear(&newnode, del);
			return (0);
		}
		ft_lstadd_back(&newlist, newnode);
		lst = lst->next;
	}
	return (newlist);
}

// void	ft_lstclear(t_list **lst, void (*del)(void*))
// {
// 	if (lst && *lst)
// 	{
// 		ft_lstclear(&(*lst)->next, del);
// 		ft_lstdelone(*lst, del);
// 		*lst = 0;
// 	}
// }
// t_list	*ft_lstlast(t_list *lst)
// {
// 	if (!lst)
// 		return (0);
// 	while (lst->next)
// 		lst = lst->next;
// 	return (lst);
// }
// void	ft_lstadd_back(t_list **lst, t_list *new)
// {
// 	t_list	*ptr;
// 	ptr = ft_lstlast(*lst);
// 	if (!ptr)
// 		*lst = new;
// 	else
// 		ptr->next = new;
// }
// void	ft_lstdelone(t_list *lst, void (*del)(void*))
// {
// 	del(lst->content);
// 	free(lst);
// }
// void free_cont(void *cont)
// {
// 	free(cont);
// }
// void *transform(void *cont)
// {
// 	char *p;
// 	char *dup;
// 	int i = 0;
// 	if (!cont)
// 		return (0);
// 	p = (char *)cont;
// 	dup = ft_strdup(p);
// 	if (dup[i] >= '0' && dup[i] <= '9')
// 			return (NULL);
// 	while (dup[i] >= 97 && dup[i] <= 122)
// 	{
// 		if (dup[i] >= '0' && dup[i] <= '9')
// 			return (0);
// 		dup[i++] -= 32;
// 	}
// 	return (dup);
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
// 	if (p->content == 0)
// 		return;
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
// 	t_list *new;
// 	void *p1 = ft_strdup("hello");
// 	void *p2 = ft_strdup("world");
// 	void *p3 = ft_strdup("123");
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
// 	new = ft_lstmap(el1, transform, free_cont);
// 	write(1, "new iteri list: ", 17);
// 	while (new)
// 	{
// 		put(new);
// 		new = new->next;
// 	}
// 	write(1, "\n", 2);
// 	return (0);
// }