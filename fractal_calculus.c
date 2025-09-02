/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractal_calculus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerichar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 21:16:48 by rerichar          #+#    #+#             */
/*   Updated: 2025/08/22 21:16:50 by rerichar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fractol.h"

int	color_picker(int count, t_data *img)
{
	float	clr;
	int		red;
	int		blue;
	int		green;

	clr = (float)count / img->type->iteration;
	red = (count * img->type->red) % 256;
	green = (count * img->type->green) % 256;
	blue = (count * img->type->blue) % 256;
	return (((red << 16) | (green << 8) | blue) * 1);
}

int	mandelbrot(float cposx, float cposy, t_data *img)
{
	int		iteration;
	float	z_r;
	float	z_i;
	float	temp;

	z_r = 0;
	z_i = 0;
	iteration = 0;
	while (iteration <= img->type->iteration && (pow(z_r, 2) + pow(z_i, 2)) < 4)
	{
		temp = z_r;
		z_r = z_r * z_r - z_i * z_i + cposx;
		z_i = 2 * temp * z_i + cposy;
		iteration++;
	}
	if (iteration <= img->type->iteration)
		return (color_picker(iteration, img));
	else
		return (0x000000);
}

int	burning(float cposx, float cposy, t_data *img)
{
	int		iteration;
	float	z_r;
	float	z_i;
	float	temp;

	z_r = 0;
	z_i = 0;
	iteration = 0;
	while (iteration <= img->type->iteration && (pow(z_r, 2) + pow(z_i, 2)) < 4)
	{
		temp = z_r;
		z_r = z_r * z_r - z_i * z_i + cposx;
		z_i = fabs(2 * temp * z_i) + cposy;
		iteration++;
	}
	if (iteration <= img->type->iteration)
		return (color_picker(iteration, img));
	else
		return (0x000000);
}

int	tricorn(float cposx, float cposy, t_data *img)
{
	int		iteration;
	float	z_r;
	float	z_i;
	float	temp;

	z_r = 0;
	z_i = 0;
	iteration = 0;
	while (iteration <= img->type->iteration && (pow(z_r, 2) + pow(z_i, 2)) < 4)
	{
		temp = z_r;
		z_r = z_r * z_r - z_i * z_i + cposx;
		z_i = -2 * temp * z_i + cposy;
		iteration++;
	}
	if (iteration <= img->type->iteration)
		return (color_picker(iteration, img));
	else
		return (0x000000);
}

int	julia(float cposx, float cposy, t_data *img)
{
	int		iteration;
	float	z_r;
	float	z_i;
	float	temp;

	z_r = cposx;
	z_i = cposy;
	iteration = 0;
	while (iteration <= img->type->iteration && (pow(z_r, 2) + pow(z_i, 2)) < 4)
	{
		temp = z_r;
		z_r = z_r * z_r - z_i * z_i + img->type->c_r;
		z_i = 2 * temp * z_i + img->type->c_i;
		iteration++;
	}
	if (iteration == 0)
		return (0xffffff);
	if (iteration <= img->type->iteration)
		return (color_picker(iteration, img));
	else
		return (0x000000);
}
