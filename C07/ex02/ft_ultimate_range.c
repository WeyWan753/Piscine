/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 09:52:17 by your42login       #+#    #+#             */
/*   Updated: 2025/08/23 22:41:13 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	*arr;
	int	i;

	arr = malloc((max - min) * sizeof(int));
	i = 0;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	while (i < (max - min))
	{
		*(arr + i) = min + i;
		i++;
	}
	*range = arr;
	return (i);
}
