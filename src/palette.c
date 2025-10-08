/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   palette.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:24:46 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/08 18:01:11 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

int	rgb(int r, int g, int b)
{
	return ((r << 16) | (g << 8) | b);
}

static int	pal(double t)
{
	int	r;
	int	g;
	int	b;

	r = (int)(9.0 * (1 - t) * t * t * t * 255.0);
	g = (int)(15.0 * (1 - t) * (1 - t) * t * t * 255.0);
	b = (int)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255.0);
	return (rgb(r, g, b));
}

int	palette(int it, int max_iter)
{
	double	t;

	if (it >= max_iter)
		return (0x00000);
	t = (double)it / (double)max_iter;
	return (pal1(t));
}
