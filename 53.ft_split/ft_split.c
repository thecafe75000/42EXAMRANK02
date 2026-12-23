
#include <stdlib.h>

int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n');
}

int	get_words_num(char *str)
{
	int	i;
	int	is_in_word;
	int	count;

	i = 0;
	is_in_word = 0;
	count = 0;
	while (str[i])
	{
		if (!is_in_word && !is_space(str[i]))
		{
			count++;
			is_in_word = 1;
		}
		else if (is_space(str[i]))
			is_in_word = 0;
		i++;
	}
	return (count);
}

int	get_word_length(char *str, int pos)
{
	int	len;

	len = 0;
	while (str[pos] && !is_space(str[pos]))
	{
		pos++;
		len++;
	}
	return (len);
}

char	**ft_split(char *str)
{
	int		words_num;
	char	**result;
	int		i;
	int		j;
	int		start;
	int		word_length;
	int		k;

	if (!str)
		return (NULL);
	words_num = get_words_num(str);
	result = malloc(sizeof(char *) * (words_num + 1));
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (str[i])
	{
		while (str[i] && is_space(str[i]))
			i++;
		if (str[i])
		{
			start = i;
			word_length = get_word_length(str, i);
			result[j] = malloc(sizeof(char) * (word_length + 1));
			if (!result[j])
				return (NULL);
			k = 0;
			while (k < word_length)
			{
				result[j][k] = str[start + k];
				k++;
			}
			result[j][k] = '\0';
			j++;
			i += word_length;
		}
	}
	result[j] = NULL;
	return (result);
}

#include <stdio.h>

int	main(void)
{
	char **result;
	int i;

	result = ft_split("123456 hello 99  great42");
	i = 0;
	while (result[i])
	{
		printf("result[%d] = %s\n", i, result[i]);
		i++;
	}
	i = 0;
	while (result[i])
	{
		free(result[i]);
		i++;
	}
	free(result);
	return (0);
}
