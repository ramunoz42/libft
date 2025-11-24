/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 12:10:47 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/18 13:19:26 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	size_t	i;
	char	*cpy;

	len = ft_strlen(s);
	cpy = (char *)malloc(len + 1);
	if (!cpy)
	{
		return (0);
	}
	i = 0;
	while (i < len)
	{
		cpy[i] = s[i];
		i++;
	}
	cpy[i] = '\0';
	return (cpy);
}

// int main(void)
// {
// 	char array[] ="programming";
// 	char *p;
// 	char *p2;
// 	printf("the string in arry1 is %s\n", array);

// 	p = strdup(array);
// 	printf("the duplicated string using the original strdup is: %s\n", p);
// 	p2 = ft_strdup(array);
// 	printf("the duplicated string using ft_strdup is: %s\n", p);
// }