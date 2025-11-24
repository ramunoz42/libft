/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 12:36:44 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/17 15:50:59 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t len)
{
	size_t			i;
	unsigned char	*p1;
	unsigned char	*p2;

	p1 = (unsigned char *)s1;
	p2 = (unsigned char *)s2;
	if (len == 0)
	{
		return (0);
	}
	i = 0;
	while (i < len && p1[i] == p2[i] && p1[i])
	{
		i++;
		if (i == len)
			return (0);
	}
	return (p1[i] - p2[i]);
}

// int main(void)
// {
// 	char *s1 = "abcdef";
// 	char *s2 = "abc\375xxx";
// 	int r1;
// 	r1 = ft_strncmp(s1, s2, 5);
// 	printf(": %d \n", r1);
// 	return (0);
// }