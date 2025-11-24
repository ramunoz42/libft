/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 19:46:04 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 12:32:49 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}

// int	main(void)
// {
// 	char	*text = "Hola 42";
// 	t_list *node;

// 	node = ft_lstnew(text);
// 	if (!node)
// 		return (1);
// 	printf("Contenido: %s\n", (char *)node->content);
// 	printf("Next: %p\n", node->next);

// 	free(node);
// 	return(0);
// }