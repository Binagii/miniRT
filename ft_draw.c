/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_draw.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:23:57 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/07 22:46:26 by tkyaw            ###   ########.fr       */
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
