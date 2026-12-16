/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_render.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 23:05:51 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/15 05:59:17 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"

t_ray   ft_pixel_ray(int x, int y)
{
    double  u;
    double  v;
    t_ray   ray;
    
    u = 2 * (x + 0.5) / WIDTH - 1 * (double)(WIDTH / HEIGHT);  // Straight way from left to right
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
            t = ft_hit_sphere(ft_pixel_ray(x, y), ft_vector(0, 0, 10), 2);
            if (t > 0)
                ft_put_pixel(data, x, y, ft_shade());
            else
                ft_put_pixel(data, x, y, ft_rgb(0, 0, 0));
            x++;
        }
        y++;
    }
}

int ft_shade(void)
{
    int     r;
    int     g;
    int     b;

    r = 255 * 0.2 * (255 / 255.0);
    g = 0 * 0.2  * (255 / 255.0);
    b = 0 * 0.2  * (255 / 255.0);
    return (ft_rgb(r, g, b));
}