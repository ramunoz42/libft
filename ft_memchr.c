/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 16:37:10 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/24 10:08:51 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *b, int c, size_t len)
{
	unsigned char	*p;
	unsigned char	ch;
	size_t			i;

	p = (unsigned char *) b;
	ch = (unsigned char) c;
	i = 0;
	while (i < len)
	{
		if (p[i] == ch)
		{
			return ((void *) &p[i]);
		}
		i++;
	}
	return (NULL);
}

// int main(void)
// {
// 	char s[] = "Hello world";
// 	char *p;

// 	p = ft_memchr(s, 'w', 10);
// 	if (p)
// 		printf("Found: %s\n", p);
// 	else 
// 		printf("Not found\n");
// 	p = ft_memchr(s, 'z', 10);
// 	if (p)
// 		printf("Found: %s\n", p);
// 	else 
// 		printf("Not found\n");
// 	return (0);
// }