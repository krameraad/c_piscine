/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:50:47 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/10 19:03:45 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	check_alphanumeric(char c)
{
	if (c >= 'A' && c <= 'Z')
		return (1);
	if (c >= 'a' && c <= 'z')
		return (1);
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

char	*ft_strcapitalize(char *str);

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	capitalize;

	capitalize = 1;
	i = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		if (str[i] >= '0' && str[i] <= '9')
			capitalize = 0;
		if (str[i] >= 'a' && str[i] <= 'z' && capitalize)
		{
			str[i] -= 32;
			capitalize = 0;
		}
		if (!check_alphanumeric(str[i]))
			capitalize = 1;
		i++;
	}
	return (str);
}

// int main(void)
// {
// 	char	str[] = "hi, how are you? 42words forty-two; fifty+and+one";

// 	printf("%s", str);
// 	printf("\n");
// 	printf("%s", ft_strcapitalize(str));
// 	return (0);
// }