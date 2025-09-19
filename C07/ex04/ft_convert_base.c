/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 15:01:47 by your42login       #+#    #+#             */
/*   Updated: 2025/08/24 16:11:46 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

void	reverse_str(char *str);

int		is_dig(char dig, char *base);

int		*index_nbr(char *nbr, char *base);

int		is_positive(char *nbr);

int		ft_atoi(char *nbr, char *base);

int		is_base_from_valid(char *base_from);

int		is_base_to_valid(char *base_to);

int		dig_to_dec(char dig, char *base);

char	*convert_to_base(int nbr, char *base);

char	*ft_convert_base(char *nbr, char *base_from, char *base_to);

void	reverse_str(char *str)
{
	int	i;
	int	j;

	i = -1;
	while (str[++i])
		;
	j = 0;
	while (j < i / 2)
	{
		str[j] ^= str[i - 1 - j];
		str[i - 1 - j] ^= str[j];
		str[j] ^= str[i - 1 - j];
		j++;
	}
}

int	is_dig(char dig, char *base)
{
	while (*base && (base++, 1))
		if (dig == *(base - 1))
			return (1);
	return (0);
}

int	*index_nbr(char *nbr, char *base)
{
	int	i;
	int	j;
	int	*arr;

	i = -1;
	while (nbr[++i] && !is_dig(nbr[i], base))
		;
	j = i - 1;
	while (nbr[++j] && is_dig(nbr[j], base))
		;
	arr = malloc(2 * sizeof (int));
	*arr = i;
	*(arr + 1) = j;
	return (arr);
}

int	is_positive(char *nbr)
{
	int	start;
	int	end;
	int	count;

	start = -1;
	while (nbr[++start] && nbr[start] != '+' && nbr[start] != '-')
		;
	end = start - 1;
	while (nbr[++end] && (nbr[end] == '+' || nbr[end] == '-'))
		;
	count = 0;
	start += -1;
	while (++start < end)
		if (nbr[start] == '-')
			count++;
	return (!count % 2);
}

int	ft_atoi(char *nbr, char *base)
{
	int	*index;
	int	base_length;
	int	index_[2];
	int	prod;
	int	i;

	index = index_nbr(nbr, base);
	base_length = -1;
	while (base[++base_length])
		;
	index_[0] = index[0];
	index_[1] = index[1];
	free(index);
	prod = 1;
	i = 0;
	while (++i < index_[1] - index_[0])
		prod *= base_length;
	if (index_[0] == index_[1] - 1)
		return (dig_to_dec(nbr[index_[0]], base));
	i = prod * dig_to_dec(nbr[index_[0]], base)
		+ ft_atoi(&nbr[index_[0] + 1], base);
	return (i);
}
