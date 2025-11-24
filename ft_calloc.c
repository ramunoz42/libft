/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramunoz <ramunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:32:15 by ramunoz           #+#    #+#             */
/*   Updated: 2025/11/20 13:45:47 by ramunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t num, size_t size)
{
	size_t	total;
	void	*p;

	if (size != 0 && num > SIZE_MAX / size)
	{
		return (NULL);
	}
	total = num * size;
	p = malloc(total);
	if (!p)
	{
		return (NULL);
	}
	ft_bzero(p, total);
	return (p);
}

// int main(void)
// {
// 	int i;
// 	int	*arr;
// 	char *str;
// 	printf("Test 1: calloc with ints\n");
// 	arr = ft_calloc(5,sizeof(int));
// 	if (!arr)
// 	{
// 		printf("la funcion devolvio NULL\n");
// 		return (0);
// 	}
// 	i = 0;
// 	while (i < 5)
// 	{
// 		i++;
// 		printf("arr[%d] = %d\n", i,arr[i]);
// 	}
// 	free(arr);
// 	printf("Test 1: calloc with chars\n");
// 	str = ft_calloc(10, sizeof(char));
// 	if (!str)
// 	{
// 		printf("La funcion devolvio NULL\n");
// 		return (0);
// 	}
// 	i = 0;
// 	while (i < 10)
// 	{
// 		i++;
// 		printf("str[%d] = %d\n", i , str[i]);
// 	}
// 	free(str);
// }