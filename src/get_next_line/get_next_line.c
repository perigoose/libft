#include "libft.h"

// NOTES:
// 	- BUFFER_SIZE must be smaller than 8 MB (stack size limit).
// 	  Fix -> use the heap
// 	- Can't read files containing '\0' characters.
// 	  Fix -> manipulate bytes, not strings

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
	ssize_t		bytes;
	char		*tmp;

	bytes = read(fd, buf, GNL_BUF_SIZE);
	while (bytes > 0)
	{
		buf[bytes] = '\0';
		tmp = ft_strjoin_free(data, buf);
		if (!tmp)
			return (free(data), NULL);
		data = tmp;
		if (ft_strchr(buf, '\n'))
			return (data);
		bytes = read(fd, buf, GNL_BUF_SIZE);
	}
	if (bytes < 0)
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
