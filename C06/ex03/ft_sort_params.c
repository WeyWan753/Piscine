/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 23:16:09 by your42login       #+#    #+#             */
/*   Updated: 2025/08/21 01:38:01 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

int	main(int argc, char **argv)
{
	int		j;
	char	*p;

	(void) argc;
	while (*argv && *(argv + 1) && (++argv, 1))
	{
		j = 1;
		while (*(argv + j - 1) && (++j, 1))
		{
			if (ft_strcmp(*(argv - 1), *(argv + j - 2)) > 0)
			{
				p = *(argv + j - 2);
				*(argv + j - 2) = *(argv - 1);
				*(argv - 1) = p;
			}
		}
	}
	argv += 1 - argc;
	while (*++argv)
	{
		while (**argv && (++*argv, 1))
			write(1, *argv - 1, 1);
		write(1, "\n", 1);
	}
}
