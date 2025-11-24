/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 11:53:47 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 12:31:40 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst != NULL && new != NULL)
	{
		new->next = *lst;
		*lst = new;
	}
}

// int	main(void)
// {
// 	t_list	*list = NULL;
// 	t_list	*n1;
// 	t_list	*n2;
// 	t_list	*n3;

// 	n1 = ft_lstnew("Mundo");
// 	n2 = ft_lstnew("42");
// 	n3 = ft_lstnew("Hola");

// 	ft_lstadd_front(&list, n1); //lista: Mundo
// 	ft_lstadd_front(&list, n2); //lista: 42 -> Mundo
// 	ft_lstadd_front(&list, n3); //lista: Hola -> 42 -> Mundo

// 	t_list *tmp = list;
// 	while (tmp)
// 	{
// 		printf("%s\n", (char*)tmp -> content);
// 		tmp = tmp ->next;
// 	}
// 	free(n1);
// 	free(n2);
// 	free(n3);
// }