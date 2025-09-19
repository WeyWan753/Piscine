/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 10:24:10 by your42login       #+#    #+#             */
/*   Updated: 2025/08/23 22:42:25 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

void	assign(char *arr, char **strs, char *sep, int size);

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		size_char;
	int		i;
	int		j;
	char	*arr;

	size_char = 0;
	i = -1;
	while (++i < size)
	{
		j = -1;
		while (strs[i][++j])
			size_char++;
	}
	i = 0;
	while (sep[i])
		i++;
	arr = malloc(size_char + ((size - 1) * i) + 1);
	if (arr == NULL)
		exit(1);
	assign(arr, strs, sep, size);
	return (arr);
}

void	assign(char *arr, char **strs, char *sep, int size)
{
	int	k;
	int	i;
	int	j;

	k = 0;
	i = -1;
	while (++i < size)
	{
		j = -1;
		while (strs[i][++j])
		{
			arr[k] = strs[i][j];
			k++;
		}
		j = -1;
		while (sep[++j] && i < size - 1)
		{
			arr[k] = sep[j];
			k++;
		}
	}
	arr[k] = '\0';
}
/*
int	main(void)
{
	char	*strs[5];

	strs[0] = "a";
	strs[1] = "b";
	strs[2] = "c";
	strs[3] = "d";
	strs[4] = "e";
	printf("%s", ft_strjoin(5, strs, "->"));
}*/
