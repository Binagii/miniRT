/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_render.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 23:05:51 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/29 17:36:36 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"

t_ray   ft_pixel_ray(int x, int y)
{
    double  u;
    double  v;
    t_ray   ray;
    
    u = (2 * (x + 0.5) / WIDTH - 1) * ((double)WIDTH / HEIGHT);  // Straight way from left to right
    v = 1 - 2 * (y + 0.5) / HEIGHT;
    ray.origin = ft_vector(0, 0, 0);
    ray.dir = ft_normalized_vector(ft_vector(u, v, 1));
    return (ray);
}

void    ft_render(t_data *data)
{
    int x;
    int y;
    double  t;

    y = 0;
    while (y < HEIGHT)
    {
        x = 0;
        while (x < WIDTH)
        {
            t = ft_hit_plane(ft_pixel_ray(x, y), ft_vector(0, 0, 10), ft_vector(0, 0, -1));
            if (t > 0)
                ft_put_pixel(data, x, y, ft_pixel_color(ft_pixel_ray(x, y)));
            else
                ft_put_pixel(data, x, y, ft_rgb(0, 0, 0));
            x++;
        }
        y++;
    }
}