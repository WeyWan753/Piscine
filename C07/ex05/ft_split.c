/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 01:17:38 by your42login       #+#    #+#             */
/*   Updated: 2025/08/26 12:08:31 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	is_in_str(char c, char *str)
{
	while (*str)
	{
		if (*str == c)
			return (1);
		str++;
	}
	return (0);
}

int	count_word(char *str, char *charset)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (*str && is_in_str(*str, charset))
			str++;
		if (*str)
			count++;
		while (*str && !is_in_str(*str, charset))
			str++;
	}
	return (count);
}

void	skip(char **str, char **charset, int *letter_count)
{
	while (**str && is_in_str(**str, *charset))
		(*str)++;
	*letter_count = 0;
	while (**str && !is_in_str(**str, *charset))
	{
		(*letter_count)++;
		(*str)++;
	}
	*str -= *letter_count;
}

char	**ft_split(char *str, char *charset)
{
	int		word_count;
	int		letter_count;
	char	**arr;
	char	*temp_str;

	word_count = count_word(str, charset);
	arr = malloc((word_count + 1) * sizeof (char *));
	while (*str)
	{
		skip(&str, &charset, &letter_count);
		if (letter_count)
		{
			temp_str = malloc((letter_count + 1) * sizeof(char));
			while (*str && !is_in_str(*str, charset) && (++str, 1))
			{
				*temp_str = *(str - 1);
				temp_str++;
			}
			*temp_str = '\0';
			*arr = temp_str - letter_count;
			arr++;
		}
	}
	*arr = NULL;
	return (arr - word_count);
}

/*

int	main(void)
{
	char **arr_of_strings = ft_split("apple,banana",",");
	printf("%s",arr_of_strings[3]);


}*/
