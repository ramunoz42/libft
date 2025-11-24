/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 11:33:29 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/21 12:31:57 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*str;
	unsigned int	i;

	if (!s || (!s && !f))
		return (NULL);
	else if (!f)
		return (ft_strdup(s));
	str = ft_strdup(s);
	if (!str)
		return (NULL);
	i = 0;
	while (s[i])
	{
		str[i] = (*f)(i, s[i]);
		i++;
	}
	return (str);
}

// char prueba(unsigned int i, char c)
// {
// 	if (i % 2 == 0)
// 	{
// 		return (ft_toupper(c));
// 	}
// 	return (ft_tolower(c));
// }

// int	main(void)
// {
// 	char *str = "Hello World";
// 	char *result;

// 	result = ft_strmapi(str, prueba);
// 	printf("String original: %s\n", str);
// 	printf("String modificado: %s\n", result);
// 	return (0);
// }
