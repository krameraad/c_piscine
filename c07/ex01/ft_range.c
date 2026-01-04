/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/22 11:09:35 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/24 15:07:47 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	size;
	int	*array;

	i = 0;
	if (min >= max)
		return (NULL);
	size = max - min;
	array = malloc(sizeof(int) * size);
	if (array == NULL)
		return (NULL);
	while (i < size)
	{
		array[i] = i + min;
		i++;
	}
	return (array);
}

// int	main(void)
// {
// 	int	*arr;
// 	int	i;
// 	i = 0;
// 	arr = ft_range(-3, 3);
// 	while (i < 6)
// 	{
// 		printf("%d ", arr[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	i = 0;
// 	arr = ft_range(4, 16);
// 	while (i < 12)
// 	{
// 		printf("%d ", arr[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	i = 0;
// 	arr = ft_range(0, 1);
// 	while (i < 1)
// 	{
// 		printf("%d ", arr[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	i = 0;
// 	arr = ft_range(-5, 0);
// 	while (i < 5)
// 	{
// 		printf("%d ", arr[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	i = 0;
// 	arr = ft_range(-10, -5);
// 	while (i < 5)
// 	{
// 		printf("%d ", arr[i]);
// 		i++;
// 	}
// 	// printf("\n");
// 	// i = 0;
// 	// arr = ft_range(0, 0);
// 	// while (i < 0)
// 	// {
// 	// 	printf("%d ", arr[i]);
// 	// 	i++;
// 	// }
// 	// printf("\n");
// 	// i = 0;
// 	// arr = ft_range(0, -5);
// 	// while (i < 5)
// 	// {
// 	// 	printf("%d ", arr[i]);
// 	// 	i++;
// 	// }
// 	return (0);
// }
