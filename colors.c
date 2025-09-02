/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   colors.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerichar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 21:17:32 by rerichar          #+#    #+#             */
/*   Updated: 2025/08/24 21:17:34 by rerichar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fractol.h"

void	color_shift(t_data *data, int key)
{
	if (key == 65436)
	{
		data->type->red = 15;
		data->type->green = 15;
		data->type->blue = 15;
	}
	if (key == 65433)
	{
		data->type->red = 15;
		data->type->green = 4;
		data->type->blue = 6;
	}
	if (key == 65435)
	{
		data->type->red = 10;
		data->type->green = 6;
		data->type->blue = 16;
	}
	if (key == 65430)
	{
		data->type->red = 0;
		data->type->green = 10;
		data->type->blue = 8;
	}
}

int	check_arg(char	*str)
{
	int	i;
	int	point;

	point = 0;
	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!(str[i] >= '0' && str[i] <= '9'))
		return (0);
	while (str[i])
	{
		if (!((str[i] >= '0' && str[i] <= '9') || str[i] == '.'))
			return (0);
		if (str[i] == '.' && point == 1)
			return (0);
		if (str[i] == '.' && point == 0)
			point++;
		i++;
	}
	return (1);
}

void	need_args(void)
{
	write (1, "Please put a following argument :\n", 34);
	write (1, "Mandelbrot\n", 11);
	write (1, "Julia (with 2 values)\n", 22);
	write (1, "MoveJulia \n", 11);
	write (1, "Burning\n", 8);
	write (1, "Tricorn (really goofy)\n", 23);
}