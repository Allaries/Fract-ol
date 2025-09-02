/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   def_fractal.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerichar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 21:16:27 by rerichar          #+#    #+#             */
/*   Updated: 2025/08/22 21:16:39 by rerichar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fractol.h"

t_ftype	*def_mandel(void)
{
	t_ftype	*ftype;

	ftype = ft_calloc(sizeof(t_ftype), 1);
	if (!ftype)
		return (NULL);
	ftype->name = "Fract-ol : Mandelbrot";
	ftype->id = 1;
	ftype->winx_size = 800;
	ftype->winy_size = 800;
	ftype->xmin = -2.0;
	ftype->xmax = 0.5;
	ftype->ymin = -1.25;
	ftype->ymax = 1.25;
	ftype->iteration = 50;
	return (ftype);
}

t_ftype	*def_julia(float cr, float ci)
{
	t_ftype	*ftype;

	ftype = ft_calloc(sizeof(t_ftype), 1);
	if (!ftype)
		return (NULL);
	ftype->name = "Fract-ol : Static Julia";
	ftype->id = 2;
	ftype->winx_size = 800;
	ftype->winy_size = 800;
	ftype->xmin = -1.25;
	ftype->xmax = 1.25;
	ftype->ymin = -1.25;
	ftype->ymax = 1.25;
	ftype->iteration = 50;
	ftype->c_i = ci;
	ftype->c_r = cr;
	return (ftype);
}

t_ftype	*def_mvjulia(void)
{
	t_ftype	*ftype;

	ftype = ft_calloc(sizeof(t_ftype), 1);
	if (!ftype)
		return (NULL);
	ftype->name = "Fract-ol : Dynamic Julia";
	ftype->id = 3;
	ftype->winx_size = 1000;
	ftype->winy_size = 1000;
	ftype->xmin = -1.25;
	ftype->xmax = 1.25;
	ftype->ymin = -1.25;
	ftype->ymax = 1.25;
	ftype->iteration = 20;
	ftype->c_i = 0.0;
	ftype->c_r = 0.0;
	ftype->pause = 0;
	return (ftype);
}

t_ftype	*def_tricorn(void)
{
	t_ftype	*ftype;

	ftype = ft_calloc(sizeof(t_ftype), 1);
	if (!ftype)
		return (NULL);
	ftype->name = "Fract-ol : Tricorn";
	ftype->id = 4;
	ftype->winx_size = 800;
	ftype->winy_size = 800;
	ftype->xmin = -1.25;
	ftype->xmax = 1.25;
	ftype->ymin = -1.25;
	ftype->ymax = 1.25;
	ftype->iteration = 50;
	return (ftype);
}

t_ftype	*def_burning(void)
{
	t_ftype	*ftype;

	ftype = ft_calloc(sizeof(t_ftype), 1);
	if (!ftype)
		return (NULL);
	ftype->name = "Fract-ol : Burning Ship";
	ftype->id = 5;
	ftype->winx_size = 800;
	ftype->winy_size = 800;
	ftype->xmin = -1.8;
	ftype->xmax = 0.7;
	ftype->ymin = -2.0;
	ftype->ymax = 0.5;
	ftype->iteration = 50;
	return (ftype);
}
