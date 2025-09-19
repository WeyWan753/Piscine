/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 17:12:34 by your42login       #+#    #+#             */
/*   Updated: 2025/08/27 16:02:56 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	main(int argc, char **argv)
{
	if (argc == 1)
		write(1, "\n", 1);
	else
	{
		while (argc != 1)
		{
			while(*argv[argc - 1])
			{
				write(1, argv[argc - 1], 1);
				argv[argc - 1]++;
			}

			argc--;
		}


	}


}
