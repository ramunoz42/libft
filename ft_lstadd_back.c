/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 12:43:24 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 12:49:57 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*curr;

	if (!lst || !new)
		return ;
	if (!*lst)
		*lst = new;
	else
	{
		curr = *lst;
		while (curr->next)
			curr = curr->next;
		curr->next = new;
	}
}

// int	main(void)
// {
// 	t_list *list = NULL;
// 	t_list *n1;
// 	t_list *n2;
// 	t_list *n3;
// 	t_list *tmp;

// 	n1 = ft_lstnew("Hola");
// 	n2 = ft_lstnew("42");
// 	n3 = ft_lstnew("Mundo");

// 	ft_lstadd_back(&list, n1); // lista: Hola
// 	ft_lstadd_back(&list, n2); // lista: Hola -> 42
// 	ft_lstadd_back(&list, n3); // lista: Hola -> 42 -> Mundo

// 	tmp = list;
// 	while (tmp)
// 	{
// 		printf("%s\n", (char *)tmp->content);
// 		tmp = tmp->next;
// 	}
// 	free(n1);
// 	free(n2);
// 	free(n3);
// }