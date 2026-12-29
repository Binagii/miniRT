/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_light.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 18:16:58 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/29 17:23:57 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"

double  ft_diffuse(t_ray ray, double t)
{
    t_vec   hit_point;
    t_vec   normal;
    t_vec   to_light;
    double  diffuse;
    
    hit_point = ft_ray_at(ray, t);
    normal = ft_normalized_vector(ft_sub_vector(hit_point, ft_vector(0, 0, 10)));
    to_light = ft_normalized_vector(ft_sub_vector(ft_vector(10, 4, 0), hit_point));
    diffuse = ft_dot_product(normal, to_light);
    if (diffuse < 0)
        diffuse = 0;
    return (diffuse * 0.6);
}

int ft_shade(t_ray ray, double t)
{
    int     r;
    int     g;
    int     b;
    double  diffuse;
    
    diffuse = ft_diffuse(ray, t);
    r = 255 * (0.2 * 255 / 255.0 + diffuse);
    g = 0 * (0.2  * 255 / 255.0 + diffuse);
    b = 0 * (0.2  * 255 / 255.0 + diffuse);
    if (r > 255)
        r = 255;
    if (g > 255)
        g = 255;
    if (b > 255)
        b = 255;
    return (ft_rgb(r, g, b));
}

int ft_pixel_color(t_ray ray)
{
    double  t_sp;
    double  t_pl;

    t_sp = ft_hit_sphere(ray, ft_vector(0, 0, 10), 2);
    t_pl = ft_hit_plane(ray, ft_vector(0, -2, 0), ft_vector(0, 1, 0));
    if (t_sp > 0 && (t_pl < 0 || t_sp < t_pl))
        return (ft_shade(ray, t_sp));
    else if (t_pl > 0)
        return (ft_rgb(0, 0, 255));
    else
        return (ft_rgb(0, 0, 0));
}