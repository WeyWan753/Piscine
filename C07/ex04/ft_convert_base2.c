/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 15:47:39 by your42login       #+#    #+#             */
/*   Updated: 2025/08/24 16:13:48 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		is_base_from_valid(char *base_from);

int		is_base_to_valid(char *base_to);

int		dig_to_dec(char dig, char *base);

char	*convert_to_base(int nbr, char *base);

char	*ft_convert_base(char *nbr, char *base_from, char *base_to);

void	reverse_str(char *str);

int		is_dig(char dig, char *base);

int		*index_nbr(char *nbr, char *base);

int		is_positive(char *nbr);

int		ft_atoi(char *nbr, char *base);

int	is_base_from_valid(char *base_from)
{
	int	base_length;
	int	i;
	int	j;

	base_length = -1;
	while (base_from[++base_length])
		;
	if (base_length <= 1)
		return (0);
	i = 0;
	while (i < base_length - 1)
	{
		j = i;
		while (++j < base_length)
			if (base_from[i] == base_from[j])
				return (0);
		i++;
	}
	return (1);
}

int	is_base_to_valid(char *base_to)
{
	int	base_length;
	int	i;
	int	j;

	base_length = -1;
	while (base_to[++base_length])
		;
	if (base_length <= 1)
		return (0);
	i = 0;
	while (i < base_length - 1)
	{
		j = i;
		while (++j < base_length)
			if (base_to[i] == base_to[j])
				return (0);
		i++;
	}
	return (1);
}

int	dig_to_dec(char dig, char *base)
{
	int	i;

	i = -1;
	while (dig != base[++i])
		;
	return (i);
}

char	*convert_to_base(int nbr, char *base)
{
	int		base_length;
	int		i;
	int		nbr2;
	char	*nbr_str;

	base_length = -1;
	while (base[++base_length])
		;
	i = -1;
	nbr2 = nbr;
	while ((++i, 1) && nbr)
	{
		nbr /= base_length;
	}
	nbr_str = malloc(i * sizeof(char) + 1);
	i = -1;
	while ((++i, 1) && nbr2)
	{
		nbr_str[i] = base[nbr2 % base_length];
		nbr2 /= base_length;
	}
	nbr_str[i] = '\0';
	reverse_str(nbr_str);
	return (nbr_str);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	char	*result;
	int		i;
	char	*result2;

	if (!is_base_from_valid(base_from) || !is_base_to_valid(base_to))
		return (NULL);
	result = convert_to_base(ft_atoi(nbr, base_from), base_to);
	if (is_positive(nbr))
		return (result);
	i = -1;
	while (result[++i])
		;
	result2 = malloc(i * sizeof(char) + 1);
	i = -1;
	while (result[++i])
		result2[i + 1] = result[i];
	free(result);
	result2[0] = '-';
	result2[i + 1] = '\0';
	return (result2);
}
