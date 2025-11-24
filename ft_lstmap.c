/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 14:38:07 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 14:53:07 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*new_node;

	if (!lst || !f)
		return (NULL);
	new_lst = NULL;
	new_node = NULL;
	while (lst)
	{
		new_node = ft_lstnew(f(lst->content));
		if (!new_node)
		{
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_node);
		lst = lst->next;
	}
	return (new_lst);
}

// void	*to_upper(void *content)
// {
// 	char *str = (char *)content;
// 	char *new = ft_strdup(str);
// 	int	i;

// 	if (!new)
// 		return (NULL);
// 	i = 0;
// 	while (new[i])
// 		i++;
// 		if (new[i] >= 'a' && new[i] <= 'z')
// 			new[i] -= 32;
// 	return (new);	
// }
// void	del(void *content)
// {
// 	free(content);
// }
// int	main(void)
// {
// 	t_list *list = NULL;	
// 	t_list	*mapped;
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Hola")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("42")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Mundo")));	
// 	printf("Original list:\n");
// 	t_list *tmp = list;
// 	while (tmp)
// 	{
// 		printf("%s", (char *)tmp->content);
// 		tmp = tmp->next;
// 	}
// 	printf("\n");
// 	mapped = ft_lstmap(list, to_upper, del);
// 	printf("New list (mapped):\n");
// 	tmp = mapped;
// 	while(tmp)
// 	{
// 		printf("%s", (char *)tmp->content);
// 		tmp = tmp->next;
// 	}
// 	printf("\n");
// 	ft_lstclear(&list, del);
// 	ft_lstclear(&mapped, del);
// }
