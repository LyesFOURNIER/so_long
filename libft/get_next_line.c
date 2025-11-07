/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 10:21:35 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/17 14:25:49 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_new_line(char *reserve)
{
	int		i;
	char	*new_line;

	if (!reserve)
		return (NULL);
	i = 0;
	while (reserve[i] && reserve[i] != '\n')
		i++;
	i++;
	new_line = ft_substr(reserve, 0, i);
	return (new_line);
}

char	*ft_reserve(char *reserve)
{
	size_t	i;
	size_t	j;
	char	*tmp;

	i = 0;
	if (!reserve)
		return (NULL);
	while (reserve[i] != '\n' && reserve[i])
		i++;
	if (i > ft_strlen(reserve))
		i = ft_strlen(reserve);
	tmp = malloc(ft_strlen(reserve) - i + 1);
	if (!tmp)
		return (free(reserve), NULL);
	j = 0;
	i++;
	while (i < ft_strlen(reserve))
		tmp[j++] = reserve[i++];
	tmp[j] = '\0';
	if (tmp[0] == '\0')
		(free(tmp), tmp = NULL);
	return (free(reserve), tmp);
}

char	*ft_find_next_line(char *reserve, char *buffer, int fd)
{
	int		read_value;

	read_value = read (fd, buffer, BUFFER_SIZE_GNL);
	if (read_value == -1 && reserve)
		return (free(reserve), NULL);
	else if (read_value == -1)
		return (NULL);
	else if (read_value == 0 && reserve)
		return (reserve);
	else if (read_value == 0)
		return (NULL);
	while (read_value != 0 && !ft_strichr(buffer, '\n'))
	{
		if (!reserve)
			reserve = ft_strdup("");
		reserve = ft_strnjoin(reserve, buffer, read_value);
		read_value = read(fd, buffer, BUFFER_SIZE_GNL);
		if (read_value == -1)
			return (free(reserve), NULL);
	}
	if (!reserve)
		reserve = ft_strdup("");
	reserve = ft_strnjoin(reserve, buffer, read_value);
	return (reserve);
}

char	*get_next_line(int fd)
{
	static char	*reserve = NULL;
	char		*new_line;
	char		*buffer;
	int			i;

	if (fd < 0 || BUFFER_SIZE_GNL <= 0)
		return (free(reserve), reserve = NULL, NULL);
	buffer = (char *)malloc(sizeof(char) * (BUFFER_SIZE_GNL + 1));
	if (!buffer)
		return (free(buffer), (free(reserve), reserve = NULL), NULL);
	i = 0;
	while (i < (BUFFER_SIZE_GNL + 1))
		buffer[i++] = '\0';
	reserve = ft_find_next_line(reserve, buffer, fd);
	if (!reserve)
		return (free(buffer), (free(reserve), reserve = NULL), NULL);
	new_line = ft_new_line(reserve);
	if (!new_line)
		return (free(buffer), (free(reserve), reserve = NULL), NULL);
	reserve = ft_reserve(reserve);
	return (free(buffer), new_line);
}

/* int	main(void)
{
	int		fd;
	char	*str;

	fd = open("test", O_RDONLY);
	str = get_next_line(fd);
	while (str)
	{
		printf("new line:\t%s", str);
		free(str);
		str = get_next_line(fd);
	}
	printf("\nEoF");
	close(fd);
	return (0);
} */