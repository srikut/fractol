/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   util_num.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:25:10 by srikuto           #+#    #+#             */
/*   Updated: 2025/10/07 16:28:17 by srikuto          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/fractol.h"

static void	exit_error(void)
{
	ft_putstr_fd("Error\n", 1);
	exit(1);
}

static void	skips(const char **s)
{
	while (**s == ' ' || **s == '\t' || **s == '\n'
		|| **s == '\r' || **s == '\v' || **s == '\f')
		(*s)++;
}

static double	parse_frac(const char **s)
{
	double	fp;
	double	div;

	fp = 0.0;
	div = 1.0;
	if (**s == '.')
	{
		(*s)++;
		while (**s >= '0' && **s <= '9')
		{
			div *= 10.0;
			fp = fp * 10.0 + (**s - '0');
			(*s)++;
		}
		if (**s)
			exit_error();
	}
	return (fp / div);
}

double	ft_atod(const char *s)
{
	double	sign;
	double	ip;
	double	fp;

	skips(&s);
	sign = 1.0;
	if (*s == '+' || *s == '-')
	{
		if (*s == '-')
			sign = -1.0;
		s++;
	}
	ip = 0.0;
	while (*s >= '0' && *s <= '9')
		ip = ip * 10.0 + (*s++ - '0');
	fp = parse_frac(&s);
	return (sign * (ip + fp));
}
