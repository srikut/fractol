/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   julia.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:24:28 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/06 16:21:36 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

int	julia(t_cplx z0, t_cplx c, int max_iter)
{
	double	x;
	double	y;
	double	t;
	int		i;

	x = z0.re;
	y = z0.im;
	i = 0;
	while (x * x + y * y <= 4.0 && i < max_iter)
	{
		t = x * x - y * y + c.re;
		y = 2.0 * x * y + c.im;
		x = t;
		i++;
	}
	return (i);
}
