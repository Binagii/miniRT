/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_miniRT.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:54:37 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/07 22:45:02 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_MINIRT_H
#define FT_MINIRT_H
#define WIDTH 800
#define HEIGHT 600
#include "mlx.h"
#include <stdlib.h>
#include <stddef.h>

typedef struct s_data
{
	void	*mlx;
	void	*win;
	void	*img;
	char	*addr;
	int		bpp;
	int		line_len;
	int		endian;
} t_data;

int		ft_key_press(int keycode, t_data *data);
int		ft_close_window(t_data *data);
void	ft_put_pixel(t_data *data, int x, int y, int color);
void	ft_fill_window(t_data *data, int color);
int		ft_rgb(int r, int g, int b);

#endif
