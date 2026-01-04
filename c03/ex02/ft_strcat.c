/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 18:02:33 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/12 15:33:47 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strcat(char *dest, char *src)
{
	int	dest_length;
	int	i;

	i = 0;
	while (dest[i])
		i++;
	dest_length = i;
	while (src[i - dest_length])
	{
		dest[i] = src[i - dest_length];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

// int	main(void)
// {
// 	char	str1[] = "Hi";
// 	char	str2[] = "Hello";
// 	//printf("%s", ft_strcat(str1, str2));
// 	return (0);
// }