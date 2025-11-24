/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 14:32:25 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/18 11:06:49 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t		len_src;
	size_t		len_dst;
	size_t		i;
	size_t		j;

	len_src = ft_strlen(src);
	len_dst = ft_strlen(dst);
	if (size <= len_dst)
	{
		return (len_src + size);
	}
	i = len_dst;
	j = 0;
	while (src[j] != '\0' && i + 1 < size)
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (len_dst + len_src);
}

// int	main(void)
// {
// 	char d[4] = "ram";
// 	const char *src = "uno";
// 	size_t s = 3;
// 	size_t r1;
// 	r1 = ft_strlcat(d, src, s);
// 	printf("Destination : %s | result : %zu \n", d , r1);
// 	return(0);
// }