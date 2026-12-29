/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_plane.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 12:47:22 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/29 13:59:42 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"

double  ft_hit_plane(t_ray ray, t_vec point, t_vec normal)
{
    double  denom;
    double  t;

    denom = ft_dot_product(ray.dir, normal);
    if (fabs(denom) < EPSILON)
        return (-1);
    t = ft_dot_product(ft_sub_vector(point, ray.origin), normal) / denom;
    if (t <= 0)
        return (-1);
    return (t);
}