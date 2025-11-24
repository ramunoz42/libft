/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 11:38:56 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/20 12:30:16 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	size_t	total_s;
	size_t	i;

	if (!s1 || !s2)
	{
		if (s1)
			return (ft_strdup(s1));
		else if (s2)
			return (ft_strdup(s2));
		else
			return (ft_strdup(""));
	}
	total_s = ft_strlen(s1) + ft_strlen(s2);
	str = (char *)malloc(total_s + 1);
	if (!str)
		return (NULL);
	i = 0;
	while (*s1)
		str[i++] = *s1++;
	while (*s2)
		str[i++] = *s2++;
	str[i] = '\0';
	return (str);
}

// int	main(void)
// {
// 	char	*s1;
// 	char	*s2;

// 	s1 = "";
// 	s2 = "";
// 	printf("la union del s1 y s2 es: %s\n", ft_strjoin(s1, s2));
// 	return (0);
// }
