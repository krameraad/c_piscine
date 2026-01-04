/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 14:06:38 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/25 18:27:21 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdio.h>
#include <stdlib.h>

// Copy characters from one string to another,
// including the terminating null byte.
// @param dest String to copy into.
// @param src String to copy from.
// @return A pointer to the destination string dest.
char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

// Calculate the length of a string,
// excluding the terminating null byte.
// @param str String to get the length of.
// @return The length of the specified string.
int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

// Duplicate a string.
// Memory for the new string is obtained with malloc(),
// and can be freed with free().
// @param src String to duplicate.
// @return A pointer to a new string which is a duplicate of src.
// It returns NULL if insufficient memory was available.
char	*ft_strdup(char *src)
{
	int		length;
	char	*dest;

	length = ft_strlen(src);
	dest = malloc(length + 2);
	if (dest)
	{
		ft_strcpy(dest, src);
		return (dest);
	}
	return (0);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*stocks;
	int			i;

	stocks = malloc(sizeof(t_stock_str) * (ac + 1));
	if (stocks == NULL)
		return (NULL);
	i = 0;
	while (i < ac)
	{
		stocks[i].size = ft_strlen(av[i]);
		stocks[i].str = av[i];
		stocks[i].copy = ft_strdup(av[i]);
		i++;
	}
	stocks[i].str = 0;
	return (stocks);
}

// int	main(int argc, char const *argv[])
// {
// 	ft_strs_to_tab(argc, argv);
// 	return (0);
// }
