/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_draw.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:23:57 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/08 16:05:04 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"

void    ft_put_pixel(t_data *data, int x, int y, int color)
{
    int offset;

    offset = y * data->line_len + x * (data->bpp / 8);
    *(unsigned int *)(data->addr + offset) = color;
}

void	ft_fill_window(t_data *data, int color)
{
	int	y;
	int	x;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			ft_put_pixel(data, x, y, color);
			x++;
		}
	y++;
	}
}

int	ft_rgb(int r, int g, int b)
{
	return ((r << 16) | (g << 8) | b);
}

int	ft_normal_color(t_ray ray, double t, t_vec center)
{
	t_vec	hit_point;
	t_vec	normal;
	int		r;
	int		g;
	int		b;

	hit_point = ft_ray_at(ray, t);
	normal = ft_normalized_vector(ft_sub_vector(hit_point, center));
	r = (normal.x + 1) * 0.5 * 255;
	g = (normal.y + 1) * 0.5 * 255;
	b = (normal.z + 1) * 0.5 * 255;
	return (ft_rgb(r, g, b));
}

void	ft_put_gradient(t_data *data)
{
	int	x;
	int	y;
	int r;
	int b;

	y = 0;
	while (y < HEIGHT)
	{
		b = y * 255 / (HEIGHT - 1);
		x = 0;
		while (x < WIDTH)
		{
			r = x * 255 / (WIDTH - 1);
			ft_put_pixel(data, x, y, ft_rgb(r, 0, b));
			x++;
		}
		y++;
	}
}
