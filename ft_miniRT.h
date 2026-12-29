/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_miniRT.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:54:37 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/08 17:36:54 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_MINIRT_H
#define FT_MINIRT_H
#define WIDTH 800
#define HEIGHT 600
#include "mlx.h"
#include <stdlib.h>
#include <stddef.h>
#include <math.h>
# define EPSILON 0.000001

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

typedef	struct s_vec
{
	double	x;
	double	y;
	double	z;
} t_vec;

typedef	struct s_ray
{
	t_vec	origin;
	t_vec	dir;
} t_ray;

int		ft_key_press(int keycode, t_data *data);
int		ft_close_window(t_data *data);
void	ft_put_pixel(t_data *data, int x, int y, int color);
void	ft_fill_window(t_data *data, int color);
int		ft_rgb(int r, int g, int b);
void	ft_put_gradient(t_data *data);
t_vec	ft_vector(double x, double y, double z);
t_vec	ft_add_vector(t_vec a, t_vec b);
t_vec	ft_sub_vector(t_vec a, t_vec b);
t_vec	ft_scale_vector(t_vec v, double t);
double	ft_length_vector(t_vec v);
t_vec	ft_normalized_vector(t_vec v);
double	ft_dot_product(t_vec a, t_vec b);
t_vec	ft_cross_vector(t_vec a, t_vec b);
t_vec	ft_ray_at(t_ray ray, double t);
double	ft_hit_sphere(t_ray ray, t_vec center, double radius);
t_ray	ft_pixel_ray(int x, int y);
void	ft_render(t_data *data);
int		ft_shade(t_ray ray, double t);
double	ft_diffuse(t_ray ray, double t);
double	ft_hit_plane(t_ray ray, t_vec point, t_vec normal);
int		ft_pixel_color(t_ray ray);

#endif
