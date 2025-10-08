/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mandelbrot.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:24:42 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/06 15:24:43 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

int	mandelbrot(double x0, double y0, int max_iter)
{
	double	x;
	double	y;
	double	t;
	int		i;

	x = 0.0;
	y = 0.0;
	i = 0;
	while (x * x + y * y <= 4.0 && i < max_iter)
	{
		t = x * x - y * y + x0;
		y = 2.0 * x * y + y0;
		x = t;
		i++;
	}
	return (i);
}
