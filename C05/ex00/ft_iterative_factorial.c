/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:33:02 by your42login       #+#    #+#             */
/*   Updated: 2025/08/19 12:33:33 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	prod;
	int	i;

	if (nb == 0)
		return (1);
	if (nb < 0)
		return (0);
	prod = 1;
	i = 0;
	while (++i <= nb)
		prod *= i;
	return (prod);
}
