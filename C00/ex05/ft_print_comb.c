/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 23:15:30 by your42login       #+#    #+#             */
/*   Updated: 2025/08/19 12:55:01 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print_comb(void)
{
	int		x;
	char	dig1;
	char	dig2;
	char	dig3;	

	x = 0;
	while (x <= 999)
	{
		dig1 = '0' + x / 100;
		dig2 = '0' + (x % 100) / 10;
		dig3 = '0' + x % 10;
		if (dig1 < dig2 && dig2 < dig3)
		{
			if (dig1 == '7' && dig2 == '8' && dig3 == '9')
				write(1, "789", 3);
			else
			{
				write(1, &dig1, 1);
				write(1, &dig2, 1);
				write(1, &dig3, 1);
				write(1, ", ", 2);
			}
		}
		x++;
	}
}
