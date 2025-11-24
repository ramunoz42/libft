/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 12:42:44 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/18 13:42:57 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;
	size_t			i;

	p = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		p[i] = c;
		i++;
	}
	return (s);
}

// int	main(void)
// {
// 	char a[] = "Hello Rafael";
// 	char b[] = "Hello Rafael";

// 	ft_memset(a, 0,  5);
// 	ft_memset(b, 0,  5);
// 	printf("%s \n", a);
// 	printf("%s \n", b);
// 	return (0);
// }