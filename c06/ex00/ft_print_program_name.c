/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:13:04 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/19 15:20:33 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	length;

	argc = 0;
	length = 0;
	while (argv[0][length])
	{
		write(1, &argv[0][length], 1);
		length++;
	}
	write(1, "\n", 1);
	return (0);
}
