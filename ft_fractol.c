/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fractol.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerichar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 21:17:03 by rerichar          #+#    #+#             */
/*   Updated: 2025/08/22 21:17:05 by rerichar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fractol.h"

int	mlx_close(t_data *data)
{
	if (data && data->img)
		mlx_destroy_image(data->mlx, data->img);
	if (data && data->win)
		mlx_destroy_window(data->mlx, data->win);
	if (data && data->mlx)
	{
		mlx_destroy_display(data->mlx);
		free (data->mlx);
	}
	if (data->type)
		free(data->type);
	exit (0);
}

int	zoom(int button, int x, int y, t_data *data)
{
	float	zoom_factor;
	float	cx;
	float	cy;

	zoom_factor = 1.0f;
	if (button == 4)
		zoom_factor = 0.9f;
	if (button == 5)
		zoom_factor = 1.1f;
	cx = map_to_complex_x(data, x);
	cy = map_to_complex_y(data, y);
		data->type->xmin = cx + (data->type->xmin - cx) * zoom_factor;
		data->type->xmax = cx + (data->type->xmax - cx) * zoom_factor;
		data->type->ymin = cy + (data->type->ymin - cy) * zoom_factor;
		data->type->ymax = cy + (data->type->ymax - cy) * zoom_factor;
	generator(data);
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
	return (0);
}

int	ft_initmlx(t_data *img)
{
	img->mlx = mlx_init();
	if (!img->mlx)
		return (0);
	img->win = mlx_new_window(img->mlx, img->type->winx_size,
			img->type->winy_size, "Fract-ol");
	if (!img->win)
		return (0);
	img->img = mlx_new_image(img->mlx, img->type->winx_size,
			img->type->winy_size);
	if (!img->img)
		return (0);
	img->addr = mlx_get_data_addr(img->img, &img->bits_per_pixel,
			&img->line_length, &img->endian);
	if (!img->addr)
		return (0);
	img->type->red = 15;
	img->type->blue = 15;
	img->type->green = 15;
	generator(img);
	return (1);
}

t_ftype	*type_def(int argc, char **argv)
{
	t_ftype	*type;

	if (!ft_strncmp(argv[1], "Julia", 6))
	{
		if (argc != 4)
			return (NULL);
		if (check_arg(argv[2]) == 0 || check_arg(argv[3]) == 0)
			return (NULL);
		else
			type = def_julia(ft_atof(argv[2]), ft_atof(argv[3]));
	}
	if (argc == 2)
	{
		if (!ft_strncmp(argv[1], "MoveJulia", 10))
			type = def_mvjulia();
		else if (!ft_strncmp(argv[1], "Mandelbrot", 11))
			type = def_mandel();
		else if (!ft_strncmp(argv[1], "Tricorn", 8))
			type = def_tricorn();
		else if (!ft_strncmp(argv[1], "Burning", 8))
			type = def_burning();
		else
			return (NULL);
	}
	return (type);
}

int	main(int argc, char **argv)
{
	t_data	img;

	if (argc == 1)
	{
		need_args();
		return (0);
	}
	(void)img;
	(void)argv;
	img.type = type_def(argc, argv);
	if (!img.type)
		return (0);
	if (ft_initmlx(&img) == 0)
	{
		mlx_close(&img);
		return (0);
	}
	mlx_hook(img.win, KeyPress, KeyPressMask, &handle_keypress, &img);
	mlx_hook(img.win, 17, 0, mlx_close, &img);
	mlx_hook(img.win, 6, 1L << 6, handle_mousemove, &img);
	mlx_mouse_hook(img.win, zoom, &img);
	mlx_put_image_to_window(img.mlx, img.win, img.img, 0, 0);
	mlx_loop(img.mlx);
	mlx_close(&img);
	return (0);
}
