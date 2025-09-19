/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 11:52:07 by your42login       #+#    #+#             */
/*   Updated: 2025/08/26 22:52:36 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"


void	do_stuff(int *size[3], char **str[2], t_stock_str *temp, char ***av)
{
		*size[1] = 0;
		while (*av[(*size)[0]][(*size)[1]])
			(*size)[1]++;
		(*str)[0] = *av[(*size)[0]];
		(*temp).size = (*size)[1];
		(*temp).str = (*str)[0];
		(*size)[2] = 0;
		while ((*str)[0][(*size)[2]])
			(*size)[2]++;
		(*str)[1] = malloc(((*size)[2] + 1) * sizeof (char));
		(*str)[1][(*size)[2]] = '\0';
		while ((--(*size)[2]) >= 0)
			(*str)[1][(*size)[2]] = (*str)[0][(*size)[2]];



}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	int			size[3];
	char		*str[2];
	t_stock_str	temp;	
	t_stock_str	*arr;
	t_stock_str	last;

	size[0] = 0;
	arr = malloc((ac + 1) * sizeof(struct s_stock_str));
	if (!arr)
		return (NULL);
	while (size[0] < ac)
	{
		do_stuff(&size,&str,&temp,&av);
		temp.copy = str[1];
		arr[size[0]] = temp;
		size[0]++;
	}
	last.size = 1;
	last.str = "0";
	last.copy = "0";
	arr[size[0]] = last;
	return (arr);
}

/*
int main()
{
	char *arr_of_strings[3];
	arr_of_strings[0] = "123";
	arr_of_strings[1] = "aaaaaa";
	arr_of_strings[2] = "bbbb";
	t_stock_str *abc = ft_strs_to_tab(3,arr_of_strings);
	printf("%s",abc[0].copy);
	
}*/
