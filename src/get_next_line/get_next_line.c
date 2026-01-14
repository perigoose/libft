#include "libft.h"

// Notes:
// BUFFER_SIZE must be smaller than 8 MB (stack size limit). Fix: use heap
// Can't read files containing '\0' characters. Fix: manip bytes, not strings

static char	*ft_strjoin_free(char *s1, const char *s2)
{
	char	*res;
	char	*start_res;
	char	*start_s1;

	if (!s1)
		return (ft_strdup(s2));
	res = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!res)
		return (NULL);
	start_res = res;
	start_s1 = s1;
	while (*s1)
		*res++ = *s1++;
	while (*s2)
		*res++ = *s2++;
	*res = '\0';
	free(start_s1);
	return (start_res);
}

// tmp to allow freeing data, if malloc fails in ft_strjoin_free
static char	*accumulate_data(int fd, char *data)
{
	char		buf[GNL_BUF_SIZE + 1];
	ssize_t		bytes_read;
	char		*tmp;

	bytes_read = read(fd, buf, GNL_BUF_SIZE);
	while (bytes_read > 0)
	{
		buf[bytes_read] = '\0';
		tmp = ft_strjoin_free(data, buf);
		if (!tmp)
			return (free(data), NULL);
		data = tmp;
		if (ft_strchr(buf, '\n'))
			return (data);
		bytes_read = read(fd, buf, GNL_BUF_SIZE);
	}
	if (bytes_read < 0)
		return (free(data), NULL);
	return (data);
}

static char	*extract_line(char **data)
{
	char		*line;
	char		*tmp;
	size_t		len;
	size_t		i;

	len = 0;
	while ((*data)[len] && (*data)[len] != '\n')
		len++;
	if ((*data)[len] == '\n')
		len++;
	line = malloc(len + 1);
	if (!line)
		return (NULL);
	i = -1;
	while (++i < len)
		line[i] = (*data)[i];
	line[len] = '\0';
	tmp = ft_strdup(*data + len);
	if (!tmp)
		return (free(line), NULL);
	free(*data);
	*data = tmp;
	return (line);
}

// Using a tmp in case of malloc failures in util functions
// Otherwise, we wouldn't be able to free data and get a leak
// !tmp -> malloc failure or failure in upstream functions
// !*tmp -> empty string "", which would cause an infinite loop
char	*get_next_line(int fd)
{
	static char	*data[1024];
	char		*tmp;
	char		*line;

	if (fd < 0 || GNL_BUF_SIZE <= 0)
		return (NULL);
	tmp = accumulate_data(fd, data[fd]);
	if (!tmp || !*tmp)
	{
		free(data[fd]);
		data[fd] = NULL;
		return (NULL);
	}
	data[fd] = tmp;
	line = extract_line(&data[fd]);
	if (!line)
	{
		free(data[fd]);
		data[fd] = NULL;
		return (NULL);
	}
	return (line);
}

/*
#include <stdio.h>
#include <fcntl.h>

int	main(void)
{
	char	*result1;
	char	*result2;
	int		fd1;
	int		fd2;

	fd1 = open("test1", O_RDONLY);
	fd2 = open("test2", O_RDONLY);

	result1 = get_next_line(fd1);
	result2 = get_next_line(fd2);
	while (result1 || result2)
	{
		printf("-> %s", result1);
		printf("-> %s", result2);
		free(result1);
		free(result2);
		result1 = get_next_line(fd1);
		result2 = get_next_line(fd2);
	}
	close(fd1);
	close(fd2);
	return (0);
}
*/
