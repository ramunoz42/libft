/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 14:08:41 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/13 17:28:23 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char) c)
		{
			return ((char *) &s[i]);
		}
		i++;
	}
	if ((char) c == '\0')
	{
		return ((char *) &s[i]);
	}
	return (NULL);
}

// int main(void)
// {
// 	char *s = "Hello";
// 	char *mention = ft_strchr(s,'l');
// 	printf("mention: %s \n", mention);
// 	printf("mention: %p \n", mention);
// 	return (0);
// }