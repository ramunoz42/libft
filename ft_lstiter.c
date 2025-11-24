/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 13:33:28 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 14:37:31 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (lst && f)
	{
		while (lst)
		{
			f(lst->content);
			lst = lst->next;
		}
	}
}

// void	print_upper(void *content) //Example to uppercase
// {
// 	char *str = (char *)content;
// 	while(*str)
// 	{
// 		if (*str >= 'a' && *str  <= 'z')
// 			*str -= 32;
// 		str++;
// 	}
// }
// int	main(void)
// {
// 	t_list *list = NULL;	
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Hola")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("42")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Mundo")));	
// 	printf("Before iteration:\n");
// 	printf("%s -> %s -> %s\n", (char *)list->content,
// (char *)list->next->content, (char *)list->next->next->content );
// 	ft_lstiter(list, print_upper);
// 	printf("After iteration:\n");
// 	printf("%s -> %s -> %s\n", (char *)list->content,
// (char *)list->next->content, (char *)list->next->next->content );
// 	ft_lstclear(&list, free);
// 	return (0);
// }