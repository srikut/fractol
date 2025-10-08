/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks_mouse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:24:20 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/07 16:27:32 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

static void	apply_zoom(t_app *app, t_zoom z)
{
	app->view.cx = z.vec.x;
	app->view.cy = z.vec.y;
	app->view.zoom *= z.factor;
	if (z.di > 0 && app->max_iter < 1000)
		app->max_iter += z.di;
	if (z.di < 0 && app->max_iter > 30)
		app->max_iter += z.di;
	redraw(app);
}

int	hook_mouse(int b, int x, int y, t_app *app)
{
	t_zoom	z;

	z.vec.x = app->view.cx + (x - WIN_W / 2) * app->view.zoom;
	z.vec.y = app->view.cy - (y - WIN_H / 2) * app->view.zoom;
	if (b == MOUSE_UP)
	{
		z.factor = 0.8;
		z.di = 5;
		apply_zoom(app, z);
	}
	else if (b == MOUSE_DOWN)
	{
		z.factor = 1.25;
		z.di = -5;
		apply_zoom(app, z);
	}
	return (0);
}

int	hook_close(t_app *app)
{
	if (app->img.img)
		mlx_destroy_image(app->mlx, app->img.img);
	if (app->win)
		mlx_destroy_window(app->mlx, app->win);
	mlx_destroy_display(app->mlx);
	free(app->mlx);
	(void)app;
	exit(0);
	return (0);
}
