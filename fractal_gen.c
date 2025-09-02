/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractal_gen.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerichar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 21:16:56 by rerichar          #+#    #+#             */
/*   Updated: 2025/08/22 21:16:57 by rerichar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fractol.h"

void	gen_pixel(float x, float y, t_data *img)
{
	int		color;
	float	cposx;
	float	cposy;

	cposx = map_to_complex_x(img, x);
	cposy = map_to_complex_y(img, y);
	if (img->type->id == 1)
		color = mandelbrot(cposx, cposy, img);
	if (img->type->id == 2 || img->type->id == 3)
		color = julia(cposx, cposy, img);
	if (img->type->id == 4)
		color = tricorn(cposx, cposy, img);
	if (img->type->id == 5)
		color = burning(cposx, cposy, img);
	my_mlx_pixel_put(img, x, y, color);
}

float	map_to_complex_x(t_data *img, float x)
{
	return (img->type->xmin
		+ (x / (float)img->type->winx_size)
		* (img->type->xmax - img->type->xmin));
}

float	map_to_complex_y(t_data *img, float y)
{
	return (img->type->ymin
		+ (y / (float)img->type->winy_size)
		* (img->type->ymax - img->type->ymin));
}

void	generator(t_data *img)
{
	float	x;
	float	y;

	y = 0;
	while (y <= img->type->winy_size)
	{
		x = 0;
		while (x <= img->type->winx_size)
		{
			gen_pixel(x, y, img);
			x++;
		}
		y++;
	}
}
