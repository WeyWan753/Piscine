/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 09:33:17 by your42login       #+#    #+#             */
/*   Updated: 2025/08/19 12:18:53 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	int				n;
	int				i;
	int				j;
	int				k;
	unsigned int	l;

	n = (int) size;
	i = 0;
	while (dest[i])
		i++;
	j = 0;
	while (src[j])
		j++;
	if (!(n == 0 || i > n))
	{
		j = -1;
		while (++j, src[j] && j < (n - i - 1))
			dest[i + j] = src[j];
		dest[i + j] = '\0';
		k = i + j;
		l = (unsigned int) k;
		return (l);
	}
	else
		return (0);
}
