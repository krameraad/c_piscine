/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 13:35:23 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/08 19:07:14 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size);

void	ft_rev_int_tab(int *tab, int size)
{
	int	holder;
	int	i;

	i = 0;
	while (i < size / 2)
	{
		holder = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = holder;
		i++;
	}
}

// int	main(void)
// {
// 	int array1[] = {0, 1, 2, 3, 4, 5};
// 	int size = 6;
// 	int i;
//
// 	printf("Array has even number of elements:\n");
//
// 	printf("Input:\t");
// 	for (i = 0; i < size; i++)
// 		printf("%d", array1[i]);
// 	printf("\n");
//
// 	ft_rev_int_tab(array1, size);
//
// 	printf("Output:\t");
// 	for (i = 0; i < size; i++)
// 		printf("%d", array1[i]);
//
// 	printf("\n");
// 	int	array2[] = {0, 1, 2, 3, 4};
// 	size = 5;
//
// 	printf("Array has odd number of elements:\n");
//
// 	printf("Input:\t");
// 	for (i = 0; i < size; i++)
// 		printf("%d", array2[i]);
// 	printf("\n");
//
// 	ft_rev_int_tab(array2, size);
//
// 	printf("Output:\t");
// 	for (i = 0; i < size; i++)
// 		printf("%d", array2[i]);
//
// 	return (0);
// }
