#include "../headers/push_swap.h"

static int	count_word(char const *s, char r)
{
	size_t	i;
	size_t	flag;
	size_t	words;

	i = 0;
	flag = 1;
	words = 0;
	while (s[i])
	{
		if (s[i] != r && flag == 1)
		{
			words++;
			flag = 0;
		}
		else if (s[i] == r)
			flag = 1;
		i++;
	}
	return (words);
}

static char	*allocate(char const *s, char r)
{
	size_t	size;
	size_t	i;
	char	*p;

	i = 0;
	size = 0;
	while (s[size] && s[size] != r)
		size++;
	p = malloc(sizeof(char) * (size + 1));
	if (!p)
		return (NULL);
	while (i < size)
	{
		*(p + i) = s[i];
		i++;
	}
	*(p + i) = '\0';
	return (p);
}

static void	free_all(char **p, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
		free(p[i++]);
	free(p);
	return ;
}

static char	**concatenate(char **s, int len, size_t words, char c)
{
	char	**p;
	size_t	j;
	size_t	i;
	size_t	u;

	p = malloc(sizeof(char *) * (words + 1));
	if (!p)
		return (NULL);
	*(p + words) = NULL;
	j = 0;
	i = 0;
	while (i < len)
	{
		u = 0;
		while (s[i][u] && j < words)
		{
			if (s[i][u] != c)
			{
				*(p + j) = allocate(&s[i][u] , c);
				if (!p[j])
					return (free_all(p, j), NULL);
				while (s[i][u] && s[i][u] != c)
						u++;
				j++;
			}
			else
				u++;
		}
		i++;
	}
	return (p);
}

char	**ft_split(char  **s, int len, char c, int *wordsSize)
{
	size_t	words;
	char	**res;
	int		i;

	i  = 0;
	words = 0;
	if (!s)
		return (NULL);
	while (i < len)
		words += count_word(s[i++], c);
	*wordsSize = words;
	res = concatenate(s, len, words, c);
	if (handling(res,words))
		return (res);
	return (NULL);
}