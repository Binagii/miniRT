/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:12:17 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/09 21:23:03 by tkyaw            ###   ########.fr       */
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
	c = ft_sub_vector(a , b);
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
	ft_scale_vector(ft_vector(1, 2, 3), 2);
	printf("length (3,4,0) = %.2f\n", ft_length_vector(ft_vector(3, 4, 0)));
	ft_normalized_vector(ft_vector(3, 4, 0));
	printf("it's length = %.2f\n", ft_length_vector(ft_normalized_vector(ft_vector(3, 4, 0))));
	printf("same = %.2f\n", ft_dot_product(ft_vector(1, 0, 0), ft_vector(1, 0, 0)));
	printf(" prep = %.2f\n", ft_dot_product(ft_vector(1, 0, 0), ft_vector(0, 1, 0)));
	printf(" negative = %.2f\n", ft_dot_product(ft_vector(1, 0, 0), ft_vector(-1, 0, 0)));
	c = ft_cross_vector(ft_vector(1, 0, 0), ft_vector(0, 1, 0));
	printf("x cross y = (%.2f, %.2f, %.2f)\n", c.x, c.y, c.z);
	t_vec	d;
	d = ft_cross_vector(ft_vector(0, 1, 0), ft_vector(1, 0, 0));
	printf("y cross x = (%.2f, %.2f, %.2f)\n", d.x, d.y, d.z);
	printf("check = %.2f\n", ft_dot_product(ft_cross_vector(ft_vector(1, 2, 3), ft_vector(4, 5, 6)), ft_vector(1, 2, 3)));
	t_vec	p;
	t_ray	r;
	r.origin = ft_vector(0, 0, 0);
	r.dir = ft_vector(0, 0, 1);
	p = ft_ray_at(r, 5);
	printf("t = 5 (%.2f, %.2f, %.2f)\n", p.x, p.y, p.z);
	// hit sphere
	printf("origin = (%.2f, %.2f, %.2f)  dir = (%.2f, %.2f, %.2f)\n",
	r.origin.x, r.origin.y, r.origin.z, r.dir.x, r.dir.y, r.dir.z);
	printf("hit = %.2f\n", ft_hit_sphere(r, ft_vector(0, 0, 10), 2));
	printf("miss = %.2f\n", ft_hit_sphere(r, ft_vector(5, 0, 10), 2));
	printf("edge = %.2f\n", ft_hit_sphere(r, ft_vector(2, 0, 10), 2));
	// hit plane
	printf("wall ahead = %.2f\n", ft_hit_plane(r, ft_vector(0, 0, 10), ft_vector(0, 0, -1)));
	printf("wall behind = %.2f\n", ft_hit_plane(r, ft_vector(0, 0, -10), ft_vector(0, 0, 1)));
	printf("floor parallel = %.2f\n", ft_hit_plane(r, ft_vector(0, -2, 0), ft_vector(0, 1, 0)));
	r.dir = ft_normalized_vector(ft_vector(0, -1, 1));
	printf("floor down = %.2f\n", ft_hit_plane(r, ft_vector(0, -2, 0), ft_vector(0, 1, 0)));
	ft_render(&data);
	mlx_put_image_to_window(data.mlx, data.win, data.img, 0, 0);
	mlx_loop(data.mlx);
	return (0);
}
