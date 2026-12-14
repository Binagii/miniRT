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

int ft_hit_sphere(t_ray ray, t_vec center, double radius)
{
    t_vec       oc;
    double  a;
    double  b;
    double  c;
    double  discriminant;

    oc = ft_sub_vector(ray.origin, center);
    a = ft_dot_product(ray.dir, ray.dir);
    b = 2 * ft_dot_product(ray.dir, oc);
    c = ft_dot_product(oc, oc) - radius * radius;
    discriminant = b * b - 4 * a * c;
    if (discriminant >= 0)
        return (1);
    return (0);
}