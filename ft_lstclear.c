/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 13:13:26 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 13:35:27 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next;
	t_list	*current;

	if (lst && del)
	{
		current = *lst;
		while (current)
		{
			next = current->next;
			del(current->content);
			free(current);
			current = next;
		}
		*lst = NULL;
	}
}

// void	del(void *content)
// {
// 	free(content);
// }
// int	main(void)
// {
// 	t_list *list = NULL;	
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Hola")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("42")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Mundo")));	
// 	printf("List created\n")
// 	ft_lstclear(&list, del);
// 	if (list == NULL)
// 		printf("The list was deleted");
// 	else
// 		printf("Error!");
// 	return (0);
// }