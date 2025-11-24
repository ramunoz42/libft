/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 12:32:10 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 12:51:39 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

// int	main(void)
// {
// 	t_list	*list = NULL;
// 	t_list	*n1;
// 	t_list	*n2;
// 	t_list	*n3;
// 	t_list	*last;

// 	n1 = ft_lstnew("Mundo");
// 	n2 = ft_lstnew("42");
// 	n3 = ft_lstnew("Hola");

// 	ft_lstadd_front(&list, n1); //lista: Mundo
// 	ft_lstadd_front(&list, n2); //lista: 42 -> Mundo
// 	ft_lstadd_front(&list, n3); //lista: Hola -> 42 -> Mundo

// 	last = ft_lstlast(list);
// 	if (last)
// 		printf("Last Node: %s\n", (char *)last->content);
// 	else
// 		printf("The list is empty\n");

// 	free(n1);
// 	free(n2);
// 	free(n3);
// 	return (0);
// }
