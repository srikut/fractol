/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 14:46:35 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/08 18:01:34 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include <stdlib.h>
# include <unistd.h>
# include "../minilibx-linux/mlx.h"
# include "Libft/libft.h"

# define WIN_W 800
# define WIN_H 600
# define TITLE "fractol"

# define SENTER_X -0.5
# define SENTER_Y 0.0

# define KEY_PRESS 2
# define CLOSE_WIN 17

# define MOUSE_UP 4
# define MOUSE_DOWN 5

# define KEY_ESC 65307

# define KEY_LEFT 65361
# define KEY_RIGHT 65363
# define KEY_UP 65362
# define KEY_DOWN 65364

# define PAL_MIN 49
# define PAL_MAX 53

# define MOVE_STEP 50

typedef enum e_set
{
	SET_MANDELBROT,
	SET_JULIA
}	t_set;

typedef struct s_img
{
	void	*img;
	char	*data;
	int		bpp;
	int		line;
	int		endian;
}	t_img;

typedef struct s_view
{
	double	cx;
	double	cy;
	double	zoom;
}	t_view;

typedef struct s_app
{
	void	*mlx;
	void	*win;
	t_img	img;
	t_view	view;
	t_set	set;
	double	j_re;
	double	j_im;
	int		max_iter;
	int		running;
}	t_app;

typedef struct s_vec2
{
	double	x;
	double	y;
}	t_vec2;

typedef struct s_zoom
{
	t_vec2	vec;
	double	factor;
	int		di;
}	t_zoom;

typedef struct s_cplx
{
	double	re;
	double	im;
}	t_cplx;

int		parse_args(int ac, char **av, t_app *app);
void	print_usage(const char *bin);

void	redraw(t_app *app);

int		palette(int it, int max_it);
int		rgb(int r, int g, int b);

int		mandelbrot(double x0, double y0, int max_it);
int		julia(t_cplx z0, t_cplx c, int max_it);

int		hook_key(int key, t_app *app);
int		hook_mouse(int button, int x, int y, t_app *app);
int		hook_close(t_app *app);

void	put_pixel(t_img *img, int x, int y, int color);
double	ft_atod(const char *s);

#endif