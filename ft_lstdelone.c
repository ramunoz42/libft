/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 12:52:03 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 13:18:43 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (lst && del)
	{
		del(lst->content);
		free(lst);
		lst = NULL;
	}
}

// void	del(void *content) //funcion para lberar e contenido
// {
// 	free(content);
// }
// int	main(void)
// {
// 	t_list *n1;
// 	t_list *n2;
// 	t_list *n3;
// 	n1 = ft_lstnew(ft_strdup("Hola"));
// 	n2 = ft_lstnew(ft_strdup("42"));
// 	n3 = ft_lstnew(ft_strdup("Mundo"));	
// 	n1->next = n3;
// 	printf("Before: %s, %s, %s\n", (char *)n1->content ,(char *)n2->content,
// 		(char *)n1->content);
// 	ft_lstdelone(n2, del); //Borro solo el nodo del medio
// 	n2 = NULL;
// 	printf("After: %s -> %s\n", (char *)n1->content, (char *)n1->next->content);
// 	ft_lstdelone(n1, del);
// 	ft_lstdelone(n3, del);
// 	return (0);
// }