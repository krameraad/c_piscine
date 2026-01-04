/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 12:57:55 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/10 17:59:47 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n);

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

// int main(void)
// {
// 	char	str_a[] = "Hello World!";
// 	char	str_b[] = "What's up?";

// 	printf("String a: ");
// 	printf("%s", str_a);
// 	printf("\nString b: ");
// 	printf("%s", str_b);
// 	ft_strncpy(str_a, str_b, 4);
// 	printf("\nString b copied into string a: ");
// 	printf("%s", str_a);

// 	return (0);
// }
