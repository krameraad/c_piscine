/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 11:40:02 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/17 12:30:33 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	dest_length;
	unsigned int	i;

	if (size == 0)
		return (0);
	i = 0;
	while (dest[i])
		i++;
	dest_length = i;
	while (src[i - dest_length] && i < size - 1)
	{
		dest[i] = src[i - dest_length];
		i++;
	}
	dest[i] = '\0';
	return (i);
}

// int	main(void)
// {
// 	char test1a[] = "1337 42";
// 	char test1b[] = "Born to code";
// 	char test2a[] = "";
// 	char test2b[] = "";
// 	char test3a[] = "";
// 	char test3b[] = "hello";
// 	char test4a[] = "1337 42";
// 	char test4b[] = "Born to code";
// 	char test5a[] = "Test";
// 	char test5b[] = "Test";

// 	printf("%d\n", ft_strlcat(test1a, test1b, 20));
// 	printf("%s\n", test1a);
// 	printf("%d\n", ft_strlcat(test2a, test2b, 10));
// 	printf("%s\n", test2a);
// 	printf("%d\n", ft_strlcat(test3a, test3b, 10));
// 	printf("%s\n", test3a);
// 	printf("%d\n", ft_strlcat(test4a, test4b, 7));
// 	printf("%s\n", test4a);
// 	printf("%d\n", ft_strlcat(test5a, test5b, 10));
// 	printf("%s\n", test5a);
// 	return (0);
// }