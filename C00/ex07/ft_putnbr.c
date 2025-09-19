/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 03:11:21 by your42login       #+#    #+#             */
/*   Updated: 2025/08/11 18:07:54 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putnbr(int nb)
{
	char	c;

	if (nb >= 0 && nb / 10)
	{
		ft_putnbr(nb / 10);
		c = '0' + (nb % 10);
		write(1, &c, 1);
	}
	else if (nb <= 0 && (-nb) / 10)
	{
		ft_putnbr(-((-nb) / 10));
		c = '0' - (nb % 10);
		write(1, &c, 1);
	}
	else if (nb >= 0 && !(nb / 10))
	{
		c = '0' + nb;
		write(1, &c, 1);
	}
	else
	{
		c = '0' - nb;
		write(1, "-", 1);
		write(1, &c, 1);
	}
}
