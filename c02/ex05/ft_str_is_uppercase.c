/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:50:47 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/10 14:05:34 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_uppercase(char *str);

int	ft_str_is_uppercase(char *str)
{
	int	i;

	if (str[0] == '\0')
		return (1);
	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 'A' && str[i] <= 'Z'))
			return (0);
		i++;
	}
	return (1);
}

// int main(void)
// {
// 	char	*str1 = "Other 20 characters";
// 	char	*str2 = "UPPERCASE";

// 	printf("%s", str1);
// 	printf("\n");
// 	printf("%d", ft_str_is_uppercase(str1));
// 	printf("\n");
// 	printf("%s", str2);
// 	printf("\n");
// 	printf("%d", ft_str_is_uppercase(str2));
// 	return (0);
// }