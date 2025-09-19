/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 11:45:56 by your42login       #+#    #+#             */
/*   Updated: 2025/08/19 12:30:31 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

int	power(int a, int b);

int	sign(int sum, char *str);

int	ft_atoi(char *str)
{
	int	i;
	int	sum;
	int	j;
	int	k;

	sum = 0;
	i = -1;
	while ((str[++i] < '0' || str[i] > '9') && str[i])
		;
	j = i - 1;
	k = i;
	while (str[++j] >= '0' && str[j] <= '9' && str[j])
		;
	i += -1;
	while (++i < j)
		sum += power(10, j - i - 1) * (str[i] - '0');
	i = -1;
	while (++i < k)
		if (str[i] != '-' && str[i] != '+' && str[i] != ' ')
			return (0);
	return (sign(sum, str));
}

int	power(int a, int b)
{
	int	i;
	int	prod;

	prod = 1;
	i = 0;
	while (++i <= b)
		prod *= a;
	return (prod);
}

int	sign(int sum, char *str)
{
	int	i;
	int	count;
	int	j;

	count = 0;
	i = -1;
	while (str[++i] != '-' && str[i] != '+' && str[i])
		;
	j = i - 1;
	while (str[++j] == '-' || str[j] == '+')
		if (str[j] == '-')
			count++;
	if (count % 2)
		return (-sum);
	else
		return (sum);
}
/*
int main()
{
	printf("%d",ft_atoi("--- -334"));
}
*/
