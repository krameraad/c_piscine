/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 13:25:11 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/24 15:26:12 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

// Calculate the length of a string,
// excluding the terminating null byte.
// @param str String to get the length of.
// @return Length of the specified string.
int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

// Appends string src to the end of dest,
// overwriting the terminating null byte at the end of dest,
// then adds a terminating null byte.
// @param dest String to append onto.
// @param src String to append.
// @return Resulting string after concatenation.
char	*ft_strcat(char *dest, char *src)
{
	int	dest_length;
	int	i;

	dest_length = ft_strlen(dest);
	i = 0;
	while (src[i])
	{
		dest[i + dest_length] = src[i];
		i++;
	}
	dest[i + dest_length] = 0;
	return (dest);
}

// Concatenates all the strings pointed to by strs, separated by sep.
// @param size Number of strings to join.
// @param strs Strings to join.
// @param sep String inserted between concatenations.
// @return String made by joining all substrings together.
char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*newstr;
	int		count;
	int		i;

	count = ft_strlen(sep) * (size - 1);
	i = 0;
	while (i < size)
	{
		count += ft_strlen(strs[i]);
		i++;
	}
	newstr = malloc(count + 1);
	if (newstr == NULL)
		return (NULL);
	newstr[0] = 0;
	if (size > 0)
		ft_strcat(newstr, strs[0]);
	i = 1;
	while (i < size)
	{
		ft_strcat(newstr, sep);
		ft_strcat(newstr, strs[i]);
		i++;
	}
	return (newstr);
}

// int	main(void)
// {
// 	char *strs[] =
// 	{
//     	"what",
//     	"hey",
//     	"yo",
// 	};
// 	printf("%s", ft_strjoin(0, strs, ", "));
// 	return (0);
// }
