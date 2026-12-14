/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ray.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:44:15 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/11 17:44:18 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"

t_vec   ft_ray_at(t_ray ray, double t)
{
    return (ft_add_vector(ray.origin, ft_scale_vector(ray.dir, t)));
}