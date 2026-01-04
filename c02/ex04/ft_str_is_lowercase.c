/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:50:47 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/10 14:03:07 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_lowercase(char *str);

int	ft_str_is_lowercase(char *str)
{
	int	i;

	if (str[0] == '\0')
		return (1);
	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
			return (0);
		i++;
	}
	return (1);
}

// int main(void)
// {
// 	char	*str1 = "Uppercase and 1 digit";
// 	char	*str2 = "lowercase";

// 	printf("%s", str1);
// 	printf("\n");
// 	printf("%d", ft_str_is_lowercase(str1));
// 	printf("\n");
// 	printf("%s", str2);
// 	printf("\n");
// 	printf("%d", ft_str_is_lowercase(str2));
// 	return (0);
// }