/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerichar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 21:17:29 by rerichar          #+#    #+#             */
/*   Updated: 2025/08/22 21:17:32 by rerichar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fractol.h"

void	my_mlx_pixel_put(t_data *data, int x, int y, int color)
{
	char	*dst;

	dst = data->addr + (y * (data->line_length)
			+ x * (data->bits_per_pixel / 8));
			*(unsigned int *) dst = color;
}

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while ((s1[i] || s2[i]) && n > i)
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

void	*ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;
	int				i;

	ptr = (unsigned char *)s;
	i = 0;
	while (n > 0)
	{
		ptr[i] = 0;
		i++;
		n--;
	}
	return (s);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*ptr;

	if (size != 0 && nmemb > __SIZE_MAX__ / size)
		return (0);
	if (nmemb * size == 0)
	{
		ptr = malloc(0);
		return (ptr);
	}
	ptr = malloc (sizeof (*ptr) * ((nmemb * size)));
	if (ptr == NULL)
		return (0);
	ft_bzero(ptr, (nmemb * size));
	return (ptr);
}

float	ft_atof(char *str)
{
	int		i;
	int		y;
	float	res1;
	float	res2;
	int		neg;

	neg = 1;
	res1 = 0;
	res2 = 0;
	i = 0;
	y = 0;
	if (str[i] == '-')
	{
		neg = -1;
		i++;
	}
	while (str[i] && str[i] != '.')
		res1 = (res1 * 10) + str[i++] - 48;
	i++;
	while (str[i] && ++y)
		res2 = (res2 * 10) + str[i++] - 48;
	while (y-- > 0)
		res2 /= 10;
	return ((res1 + res2) * neg);
}
