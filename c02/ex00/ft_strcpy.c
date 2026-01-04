/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 12:07:42 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/10 13:40:16 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strcpy(char *dest, char *src);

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

// int main(void)
// {
// 	char	str_a[] = "Hello World!";
// 	char	str_b[] = "What's up?";

// 	printf("String a: ");
// 	printf("%s", str_a);
// 	printf("\nString b: ");
// 	printf("%s", str_b);
// 	ft_strcpy(str_a, str_b);
// 	printf("\nString b copied into string a: ");
// 	printf("%s", str_a);

// 	return (0);
// }
