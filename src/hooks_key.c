/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks_key.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:24:13 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/08 18:01:51 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

static void	move_view(t_app *app, int dx, int dy)
{
	app->view.cx += dx * app->view.zoom;
	app->view.cy += dy * app->view.zoom;
	redraw(app);
}

int	hook_key(int key, t_app *app)
{
	if (key == KEY_ESC)
		return (hook_close(app));
	if (key == KEY_LEFT)
		move_view(app, -50, 0);
	else if (key == KEY_RIGHT)
		move_view(app, 50, 0);
	else if (key == KEY_DOWN)
		move_view(app, 0, -50);
	else if (key == KEY_UP)
		move_view(app, 0, 50);
	return (0);
}
