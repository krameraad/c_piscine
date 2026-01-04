/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:10:32 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/12 11:38:52 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_alpha(char *str);

int	ft_str_is_alpha(char *str)
{
	int	result;
	int	i;

	result = 1;
	i = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			result = 1;
		else if (str[i] >= 'a' && str[i] <= 'z')
			result = 1;
		else
			return (0);
		i++;
	}
	return (result);
}

// int main(void)
// {
// 	char	str[20];

// 	printf("Enter up to 20 characters: ");
// 	scanf("%s", str);
// 	printf("%d", ft_str_is_alpha(str));
// 	return (0);
// }
