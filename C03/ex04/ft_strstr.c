/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 23:30:13 by your42login       #+#    #+#             */
/*   Updated: 2025/08/19 12:10:45 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;

	i = -1;
	if (!to_find[0])
		return (&str[0]);
	str--;
	while (str++, *str != *to_find)
		;
	to_find--;
	str--;
	while (to_find++, str++, ++i, *to_find)
		if (*to_find != *str)
			return (NULL);
	return (str - i);
}
