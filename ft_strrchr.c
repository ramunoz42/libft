/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 17:20:41 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/17 11:27:59 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*last_c;
	int		i;

	last_c = NULL;
	i = 0;
	while (s[i])
	{
		if (s[i] == (char) c)
		{
			last_c = (char *) &s[i];
		}
		i++;
	}
	if ((char)c == '\0')
	{
		return ((char *) &s[i]);
	}
	if (last_c != NULL)
	{
		return (last_c);
	}
	return (NULL);
}

// int main(void)
// {
// 	char *s = "some,data,in,comas";
// 	char *mention1 = ft_strrchr(s,',');
// char *mention2 = strrchr(s,',');
// 	printf("mention: %s \n", mention1);
// 	printf("mention: %p \n", mention2);
// 	return (0);
// }