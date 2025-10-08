/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:24:59 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/07 19:42:14 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

static int	compute_iter(t_app *app, double rx, double ry)
{
	t_cplx	a;
	t_cplx	b;

	if (app->set == SET_MANDELBROT)
		return (mandelbrot(rx, ry, app->max_iter));
	a.re = rx;
	a.im = ry;
	b.re = app->j_re;
	b.im = app->j_im;
	return (julia(a, b, app->max_iter));
}

static void	draw_all(t_app *app)
{
	int		x;
	int		y;
	double	rx;
	double	ry;
	int		it;

	x = 0;
	while (x < WIN_W)
	{
		y = 0;
		while (y < WIN_H)
		{
			rx = app->view.cx + (x - WIN_W / 2) * app->view.zoom;
			ry = app->view.cy - (y - WIN_H / 2) * app->view.zoom;
			it = compute_iter(app, rx, ry);
			put_pixel(&app->img, x, y,
				palette(it, app->max_iter));
			y++;
		}
		x++;
	}
}

void	redraw(t_app *app)
{
	draw_all(app);
	mlx_put_image_to_window(app->mlx, app->win, app->img.img, 0, 0);
}
