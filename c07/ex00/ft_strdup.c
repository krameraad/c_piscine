/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 20:08:31 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/22 10:59:49 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

// int	main(void)
// {
// 	char *str1 = "123";
// 	printf("%s\n", ft_strdup("yo whats up"));
// 	printf("%s\n", str1);
// 	str1 = ft_strdup("hey guys");
// 	printf("%s\n", str1);
// 	return (0);
// }