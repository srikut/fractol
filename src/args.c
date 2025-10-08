/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:24:05 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/07 16:48:19 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

void	print_usage(const char *str)
{
	ft_putstr_fd("Usage:", 1);
	ft_putstr_fd("	", 1);
	ft_putstr_fd((char *)str, 1);
	ft_putendl_fd(" mandelbrot", 1);
	ft_putstr_fd("	", 1);
	ft_putstr_fd((char *)str, 1);
	ft_putendl_fd(" julia <real> <imag>", 1);
}

static void	set_julia_params(int argc, char **argv, t_app *app)
{
	if (argc == 4)
	{
		app->j_re = ft_atod(argv[2]);
		app->j_im = ft_atod(argv[3]);
	}
	else if (argc == 2)
	{
		app->j_re = -0.8;
		app->j_im = 0.156;
	}
	else
		print_usage(argv[0]);
}

static int	is_word(const char *str, const char *word)
{
	if (!str || !word)
		return (0);
	return (ft_strncmp(str, word, ft_strlen(word) + 1) == 0);
}

int	parse_args(int argc, char **argv, t_app *app)
{
	if (argc < 2)
		return (print_usage(argv[0]), 0);
	app->set = SET_MANDELBROT;
	if (is_word(argv[1], "mandelbrot") && argc == 2)
		app->set = SET_MANDELBROT;
	else if (is_word(argv[1], "julia") && (argc == 4 || argc == 2))
	{
		app->set = SET_JULIA;
		set_julia_params(argc, argv, app);
	}
	else
		return (print_usage(argv[0]), 0);
	return (1);
}
