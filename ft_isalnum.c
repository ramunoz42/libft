/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_alnum.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 11:53:13 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/12 12:37:52 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if ((c >= 48 && c <= 57) || ((c >= 65 && c <= 90)
			|| (c >= 97 && c <= 122)))
	{
		return (1);
	}
	else
	{
		return (0);
	}
}

// int	main()
// {
// 	printf("%d \n", ft_isalnum('a'));
// 	printf("%d \n", ft_isalnum('A'));
// 	printf("%d \n", ft_isalnum('9'));
// 	printf("%d \n", ft_isalnum(' '));
// 	return (0);
// }