/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:44:19 by your42login       #+#    #+#             */
/*   Updated: 2025/08/19 12:49:41 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_prime(int nb)
{
	int	i;

	if (nb == 0 || nb == 1)
		return (0);
	if (nb < 0)
		return (0);
	i = 1;
	while (++i, i < nb)
		if (!(nb % i))
			return (0);
	return (1);
}

int	ft_find_next_prime(int nb)
{
	nb += -1;
	while (nb++, !ft_is_prime(nb))
		;
	return (nb);
}
