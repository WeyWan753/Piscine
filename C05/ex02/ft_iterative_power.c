/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:37:07 by your42login       #+#    #+#             */
/*   Updated: 2025/08/19 12:38:05 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	prod;
	int	i;

	if (nb == power && nb == 0)
		return (1);
	if (power < 0)
		return (0);
	prod = 1;
	i = 0;
	while (++i <= power)
		prod *= nb;
	return (prod);
}
