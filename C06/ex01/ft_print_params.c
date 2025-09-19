/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 20:00:20 by your42login       #+#    #+#             */
/*   Updated: 2025/08/20 23:13:45 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	(void) argc;
	while (*(++argv))
	{
		while (**argv && (++(*argv), 1))
			write(1, *argv - 1, 1);
		write(1, "\n", 1);
	}
}
