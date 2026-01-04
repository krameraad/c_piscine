/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 11:39:52 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/16 12:42:03 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_sign(int *a)
{
	if (*a < 0)
	{
		write(1, "-", 1);
		*a *= -1;
	}
}

void	ft_putnbr(int nb)
{
	char	c;
	int		edited_nb;
	int		exponent;

	if (nb == 0)
	{
		write(1, "0", 1);
		return ;
	}
	write_sign(&nb);
	exponent = 0;
	while (nb > 0)
	{
		edited_nb = nb;
		while (edited_nb > 9)
		{
			edited_nb /= 10;
			exponent++;
		}
		c = edited_nb + 48;
		write(1, &c, 1);
		while (exponent)
		{
			edited_nb *= 10;
			exponent--;
		}
		nb = nb - edited_nb;
	}
}

int	main(void)
{
	ft_putnbr(0);
	write(1, "\n", 1);
	ft_putnbr(1);
	write(1, "\n", 1);
	ft_putnbr(-1);
	write(1, "\n", 1);
	ft_putnbr(42);
	write(1, "\n", 1);
	ft_putnbr(300);
	write(1, "\n", 1);
	ft_putnbr(4356);
	write(1, "\n", 1);
	ft_putnbr(-4356);
	write(1, "\n", 1);
	ft_putnbr(2147483647);
	write(1, "\n", 1);
	ft_putnbr(-2147483648);
	write(1, "\n", 1);
	return (0);
}