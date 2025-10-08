/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 14:45:47 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/07 19:46:20 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

static void	init_app(t_app *app)
{
	app->mlx = mlx_init();
	if (!app->mlx)
		exit(1);
	app->win = mlx_new_window(app->mlx, WIN_W, WIN_H, TITLE);
	app->img.img = mlx_new_image(app->mlx, WIN_W, WIN_H);
	app->img.data = mlx_get_data_addr(app->img.img, &app->img.bpp,
			&app->img.line, &app->img.endian);
	app->view.cx = SENTER_X;
	app->view.cy = SENTER_Y;
	app->view.zoom = 4.0 / WIN_W;
	app->max_iter = 100;
	app->running = 1;
}

int	main(int argc, char **argv)
{
	t_app	app;

	if (!parse_args(argc, argv, &app))
		return (0);
	init_app(&app);
	redraw(&app);
	mlx_hook(app.win, KEY_PRESS, 1L << 0, hook_key, &app);
	mlx_hook(app.win, CLOSE_WIN, 0, hook_close, &app);
	mlx_mouse_hook(app.win, hook_mouse, &app);
	mlx_loop(app.mlx);
	return (0);
}
