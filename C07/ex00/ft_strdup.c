/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 09:28:19 by your42login       #+#    #+#             */
/*   Updated: 2025/08/24 20:39:21 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		i;
	char	*arr;

	i = 0;
	arr = malloc(i * sizeof(char));
	if (arr == NULL)
		exit(1);
	while (src[i])
		i++;
	while (*src)
	{
		*arr = *src;
		arr++;
		src++;
	}
	*arr = '\0';
	return (arr - i);
}
