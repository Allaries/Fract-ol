/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fractol.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerichar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 21:17:12 by rerichar          #+#    #+#             */
/*   Updated: 2025/08/22 21:17:14 by rerichar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_FRACTOL_H
# define FT_FRACTOL_H
# include <math.h>
# include <limits.h>
# include <unistd.h>
# include <mlx.h>
# include <stdio.h>
# include <stdlib.h>
# include <X11/X.h>

typedef struct t_ftype {
	char	*name;
	int		id;
	int		winx_size;
	int		winy_size;
	float	xmin;
	float	xmax;
	float	ymin;
	float	ymax;
	int		iteration;
	float	c_i;
	float	c_r;
	int		pause;
	int		red;
	int		blue;
	int		green;
}	t_ftype;

typedef struct t_data {
	t_ftype	*type;
	void	*mlx;
	void	*win;
	void	*img;
	char	*addr;
	int		bits_per_pixel;
	int		line_length;
	int		endian;
}				t_data;

void	generator(t_data *img);
void	my_mlx_pixel_put(t_data *data, int x, int y, int color);
float	cpos(t_data *img, float point, char letter);
float	map_to_complex_x(t_data *img, float x);
float	map_to_complex_y(t_data *img, float y);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
float	ft_atof(char *str);
int		mandelbrot(float cposx, float cposy, t_data *img);
int		julia(float cposx, float cposy, t_data *img);
int		tricorn(float cposx, float cposy, t_data *img);
int		burning(float cposx, float cposy, t_data *img);
void	my_mlx_pixel_put(t_data *data, int x, int y, int color);
int		handle_keypress(int keysym, t_data *data);
int		handle_mousemove(int x, int y, t_data *data);
int		mlx_close(t_data *data);
void	color_shift(t_data *data, int key);
void	*ft_calloc(size_t nmemb, size_t size);
int		check_arg(char *str);
void	need_args(void);
t_ftype	*def_mandel(void);
t_ftype	*def_julia(float ci, float cr);
t_ftype	*def_mvjulia(void);
t_ftype	*def_tricorn(void);
t_ftype	*def_burning(void);

#endif
