/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerichar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 21:17:41 by rerichar          #+#    #+#             */
/*   Updated: 2025/08/24 21:17:42 by rerichar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fractol.h"

void	change_iteration(int key, t_data *data)
{
	if (key == 65451)
		data->type->iteration += 10;
	if (key == 65453)
		data->type->iteration -= 10;
	generator(data);
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}

void	mv_fract(t_data *data, int key)
{
	float	xrange;
	float	yrange;
	float	shift;

	xrange = data->type->xmax - data->type->xmin;
	yrange = data->type->ymax - data->type->ymin;
	if (key == 0xff51 || key == 0xff53)
	{
		shift = 0.05 * xrange;
		if (key == 0xff51)
			shift = -shift;
		data->type->xmin += shift;
		data->type->xmax += shift;
	}
	if (key == 0xff52 || key == 0xff54)
	{
		shift = 0.05 * yrange;
		if (key == 0xff52)
			shift = -shift;
		data->type->ymin += shift;
		data->type->ymax += shift;
	}
	generator(data);
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}

int	handle_keypress(int keysym, t_data *data)
{
	if (keysym == 0xff1b)
		mlx_close(data);
	if (keysym >= 0xff51 && keysym <= 0xff54)
		mv_fract(data, keysym);
	if (keysym == 65453 || keysym == 65451)
		change_iteration(keysym, data);
	if (keysym == 112)
	{
		if (data->type->pause == 1)
			data->type->pause = 0;
		else if (data->type->pause == 0)
			data->type->pause = 1;
	}
	if (keysym >= 65430 && keysym <= 65436)
	{
		color_shift(data, keysym);
		generator(data);
		mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
	}
	return (0);
}

int	handle_mousemove(int x, int y, t_data *data)
{
	float	cx;
	float	cy;

	if (data->type->id != 3)
		return (0);
	if (data->type->pause == 1)
		return (0);
	cx = map_to_complex_x(data, x);
	cy = map_to_complex_y(data, y);
	data->type->c_r = cx;
	data->type->c_i = cy;
	generator(data);
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
	return (0);
}
