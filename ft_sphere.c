/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sphere.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:56:47 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/11 19:56:51 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"

double  ft_hit_sphere(t_ray ray, t_vec center, double radius)
{
    t_vec       oc;
    double  a;
    double  b;
    double  c;
    double  disc;

    oc = ft_sub_vector(ray.origin, center);
    a = ft_dot_product(ray.dir, ray.dir);
    b = 2 * ft_dot_product(ray.dir, oc);
    c = ft_dot_product(oc, oc) - radius * radius;
    disc = b * b - 4 * a * c;
    if (disc < 0)
        return (-1);
    if ((-b - sqrt(disc)) / (2 * a) > 0)
        return ((-b - sqrt(disc)) / (2 * a));
    if ((-b + sqrt(disc)) / (2 * a) > 0)
        return ((-b + sqrt(disc)) / (2 * a));
    return (-1);
}