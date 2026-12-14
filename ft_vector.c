/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vector.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:32:00 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/09 19:36:49 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"

t_vec   ft_vector(double x, double y, double z)
{
    t_vec   v;
    
    v.x = x;
    v.y = y;
    v.z = z;
    return (v);
}

t_vec   ft_add_vector(t_vec a, t_vec b)
{
    return (ft_vector(a.x + b.x, a.y + b.y, a.z + b.z));
}

t_vec   ft_sub_vector(t_vec a, t_vec b)
{
    return (ft_vector(a.x - b.x, a.y - b.y, a.z - b.z));
}

t_vec   ft_scale_vector(t_vec v, double t)
{
    return (ft_vector(v.x * t, v.y * t, v.z * t));
}

double  ft_length_vector(t_vec v)
{
    return (sqrt(v.x * v.x + v.y * v.y + v.z * v.z));
}