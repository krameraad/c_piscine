/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 19:09:25 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/16 13:33:35 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_char_to_hex(char a)
{
	char	c;
	int		div;
	int		mod;

	write(1, "\\", 1);
	div = a / 16;
	mod = a % 16;
	if (div < 10)
		c = div + 48;
	else
		c = div + 87;
	write(1, &c, 1);
	if (mod < 10)
		c = mod + 48;
	else
		c = mod + 87;
	write(1, &c, 1);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 32 && str[i] <= 126))
			write_char_to_hex(str[i]);
		else
			write(1, &str[i], 1);
		i++;
	}
}

// int	main(void)
// {
// 	char	*str = "Hello\nHow\fare you?\b\a";

// 	ft_putstr_non_printable(str);
// 	return (0);
// }
