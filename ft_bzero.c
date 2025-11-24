/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 14:49:07 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/18 10:55:17 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_bzero(void *s, size_t n)
{
	unsigned char	*p;
	size_t			i;

	p = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		p[i] = 0;
		i++;
	}
	return (s);
}

// int	main(void)
// {
// 	char a[] = "Hello Rafael";
// 	char b[] = "Hello Rafael";

// 	ft_bzero(a, 5);
// 	ft_bzero(b, 5);
// 	printf("%s \n", a);
// 	printf("%s \n", b);
// 	return (0);
// }