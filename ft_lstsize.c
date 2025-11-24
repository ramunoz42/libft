/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 12:01:55 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 12:50:31 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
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
// 	printf("%d\n", ft_lstsize(list));	
// 	free(n1);
// 	free(n2);
// 	free(n3);
// 	return (0);
// }