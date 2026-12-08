/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:12:17 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/08 19:50:51 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"
#include "stdio.h"

int	main(void)
{
	t_data	data;
	t_vec	a;
	t_vec	b;
	t_vec	c;

	a = ft_vector(1, 2, 3);
	b = ft_vector(4, 5, 6);
	c = ft_sub_vector(b, a);
	printf("sub vector = (%f, %f, %f)\n", c.x, c.y, c.z);

	data.mlx = mlx_init();
	if (data.mlx == NULL)
		return (1);
	data.win = mlx_new_window(data.mlx, WIDTH, HEIGHT, "testing");
	if (data.win == NULL)
	{
		mlx_destroy_display(data.mlx);
		free (data.mlx);
		return (1);
	}
	data.img = mlx_new_image(data.mlx, 800, 600);
	data.addr = mlx_get_data_addr(data.img, &data.bpp, &data.line_len, &data.endian);
	mlx_hook(data.win, 2, 1L << 0, ft_key_press, &data);
	mlx_hook(data.win, 17, 0, ft_close_window, &data);
	//ft_fill_window(&data, ft_rgb(255, 128, 0));
	//ft_fill_window(&data, ft_rgb(0, 255, 0));
	ft_put_gradient(&data);
	//ft_fill_window(&data, ft_rgb(0, 0, 255));
	mlx_put_image_to_window(data.mlx, data.win, data.img, 0, 0);
	mlx_loop(data.mlx);
	return (0);
}
