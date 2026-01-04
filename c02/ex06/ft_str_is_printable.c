/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:50:47 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/16 16:18:12 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_printable(char *str);

int	ft_str_is_printable(char *str)
{
	int	i;

	if (str[0] == '\0')
		return (1);
	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 32 && str[i] <= 126))
			return (0);
		i++;
	}
	return (1);
}

// int main(void)
// {
// 	char	*str1 = "Unprintable characters";
// 	char	*str2 = "PrintableCharacters";

// 	printf("%s", str1);
// 	printf("\n");
// 	printf("%d", ft_str_is_printable(str1));
// 	printf("\n");
// 	printf("%s", str2);
// 	printf("\n");
// 	printf("%d", ft_str_is_printable(str2));
// 	return (0);
// }