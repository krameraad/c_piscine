/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:44:13 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/10 13:56:57 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_numeric(char *str);

int	ft_str_is_numeric(char *str)
{
	int	i;

	if (str[0] == '\0')
		return (1);
	i = 0;
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

// int main(void)
// {
// 	char	*str1 = "01234";
// 	char	*str2 = "1 More 2 than just digits 3";

// 	printf("%s", str1);
// 	printf("\n");
// 	printf("%d", ft_str_is_numeric(str1));
// 	printf("\n");
// 	printf("%s", str2);
// 	printf("\n");
// 	printf("%d", ft_str_is_numeric(str2));
// 	return (0);
// }