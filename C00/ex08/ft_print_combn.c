/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 03:20:40 by your42login       #+#    #+#             */
/*   Updated: 2025/08/11 19:35:31 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print_combn(int n);

int		is_min_comb(char num_c[], int n);

int		power(int a, int b);

int		lastnum(int n);

void	ft_print_combn(int n)
{
	int		i;
	int		j;
	char	num_c[10];

	i = 0;
	while (i <= lastnum(n))
	{
		j = 1;
		while (j <= n)
		{
			num_c[j - 1] = '0' + i % power(10, n - j + 1) / power(10, n - j);
			j++;
		}
		if (is_min_comb(num_c, n))
		{
			if (i == lastnum(n))
				write(1, num_c, n);
			else
			{
				write(1, num_c, n);
				write(1, ", ", 2);
			}
		}
		i++;
	}
}

int	is_min_comb(char num_c[], int n)
{
	int	i;

	i = 0;
	while (i < n - 1)
	{
		if (num_c[i] >= num_c[i + 1])
			return (0);
		i++;
	}
	return (1);
}

int	power(int a, int b)
{
	int	i;
	int	x;

	i = 1;
	x = 1;
	while (i <= b)
	{
		x *= a;
		i++;
	}
	return (x);
}

int	lastnum(int n)
{
	int	i;
	int	sum;

	sum = 0;
	i = 1;
	while (i <= n)
	{
		sum += (10 - i) * power(10, i - 1);
		i++;
	}
	return (sum);
}
