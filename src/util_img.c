/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   util_img.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:25:03 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/06 15:25:06 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

void	put_pixel(t_img *img, int x, int y, int color)
{
	char	*dest;

	if (x < 0 || y < 0 || x >= WIN_W || y >= WIN_H)
		return ;
	dest = img->data + (y * img->line + x * (img->bpp / 8));
	dest[0] = (color) & 0xFF;
	dest[1] = (color >> 8) & 0xFF;
	dest[2] = (color >> 16) & 0xFF;
}
