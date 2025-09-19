/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 23:41:48 by your42login       #+#    #+#             */
/*   Updated: 2025/08/19 12:56:05 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print_comb2(void);

void	min(char dig1, char dig2, char dig3, char dig4);

void	ft_print_comb2(void)
{
	int		x;
	char	dig1;
	char	dig2;
	char	dig3;
	char	dig4;

	x = 0;
	while (x <= 9999)
	{
		dig1 = '0' + (x / 100) / 10;
		dig2 = '0' + (x / 100) % 10;
		dig3 = '0' + (x % 100) / 10;
		dig4 = '0' + (x % 100) % 10;
		if (x / 100 < x % 100)
		{
			min(dig1, dig2, dig3, dig4);
		}
		x++;
	}
}

void	min(char dig1, char dig2, char dig3, char dig4)
{
	if (dig1 == '9' && dig2 == '8' && dig3 == '9' && dig4 == '9')
		write(1, "98 99", 5);
	else
	{
		write(1, &dig1, 1);
		write(1, &dig2, 1);
		write(1, " ", 1);
		write(1, &dig3, 1);
		write(1, &dig4, 1);
		write(1, ", ", 2);
	}
}
