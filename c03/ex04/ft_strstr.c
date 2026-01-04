/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 15:31:53 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/17 11:15:27 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, size_t n)
{
	unsigned int	i;

	i = 0;
	while ((s1[i] || s2[i]) && i < n)
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strstr(char *str, char *to_find)
{
	int	to_find_size;
	int	i;

	if (to_find[0] == 0)
		return (str);
	to_find_size = ft_strlen(to_find);
	i = 0;
	while (str[i])
	{
		if (str[i] == to_find[0])
		{
			if (ft_strncmp(str + i, to_find, to_find_size) == 0)
				return (str + i);
		}
		i++;
	}
	return (0);
}

// int	main(void)
// {
// 	char	*s1;

// 	s1 = "42 Network piscine Benguerir Khouribga";
// 	printf("%s\n", ft_strstr(s1, "42"));
// 	printf("%s\n", ft_strstr(s1, "piscine"));
// 	printf("%s\n", ft_strstr(s1, "Khouribga"));
// 	printf("%s\n", ft_strstr(s1, ""));
// 	return (0);
// }
