/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:19:02 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/17 11:20:27 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*p1;
	unsigned char	*p2;
	size_t			i;

	p1 = (unsigned char *) s1;
	p2 = (unsigned char *) s2;
	i = 0;
	while (i < n && p1[i] == p2[i])
	{
		i++;
	}
	if (i == n)
	{
		return (0);
	}
	return ((unsigned char) p1[i] - (unsigned char) p2[i]);
}

// int main(void)
// {
// 	char *s1 = "Hello world";
// 	char *s2 = "Hello world" ;
// 	int r;
// 	int r2;	
// 	r = ft_memcmp(s1, s2, 12);
// 	r2 = memcmp(s1, s2, 12);
// 	printf("%d\n", r);
// 	printf("%d\n", r2);
// 	return (0);
// }