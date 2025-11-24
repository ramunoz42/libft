/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 12:17:02 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/12 12:37:27 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if ((c >= 32 && c <= 126))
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
// 	printf("%d \n", ft_isprint('a'));
// 	printf("%d \n", ft_isprint('A'));
// 	printf("%d \n", ft_isprint('9'));
// 	printf("%d \n", ft_isprint(31));
// 	return (0);
// }