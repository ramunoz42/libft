/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 12:32:23 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/24 10:28:47 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
	{
		return (NULL);
	}
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
	return (0);
}

// void prueba(unsigned int i, char *c)
// {
// 	if (i % 2 == 0 && *c >= 'a' && *c <= 'z')
// 		*c = *c - 32;
// }

// int	main(void)
// {
// 	char str[] = "Hello World";

// 	printf("String antes: %s\n", str);
// 	ft_striteri(str, prueba);
// 	printf("String depues: %s\n", str);
// 	return (0);
// }