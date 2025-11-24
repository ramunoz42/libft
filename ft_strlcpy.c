/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 14:55:57 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/22 15:52:21 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	len;
	size_t	i;

	len = ft_strlen(src);
	if (size == 0)
	{
		return (len);
	}
	i = 0;
	while (src[i] != '\0' && i < size - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (len);
}

// int	main(void)
// {
// 	char d1[10];
// 	char d2[10];
// 	const char *src = "Hola mundo";
// 	size_t s = 5;
// 	size_t r1;
// 	r1 = ft_strlcpy(d1, src, s);
// 	printf("Destination 1 : %s | Result : %zu \n", d1 , r1);
// 	return(0);
// }