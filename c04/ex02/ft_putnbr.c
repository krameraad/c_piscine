/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 17:22:33 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/18 11:41:11 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	char	c;

	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		nb *= -1;
	}
	if (nb == 0 || nb < 10)
	{
		c = nb + '0';
		write(1, &c, 1);
		return ;
	}
	ft_putnbr(nb / 10);
	ft_putnbr(nb % 10);
}

// int	main(void)
// {
// 	ft_putnbr(0);
// 	write(1, "\n", 1);
// 	ft_putnbr(1);
// 	write(1, "\n", 1);
// 	ft_putnbr(-1);
// 	write(1, "\n", 1);
// 	ft_putnbr(10);
// 	write(1, "\n", 1);
// 	ft_putnbr(24);
// 	write(1, "\n", 1);
// 	ft_putnbr(-800);
// 	write(1, "\n", 1);
// 	ft_putnbr(5030);
// 	write(1, "\n", 1);
// 	ft_putnbr(2147483647);
// 	write(1, "\n", 1);
// 	ft_putnbr(-2147483648);
// 	return (0);
// }