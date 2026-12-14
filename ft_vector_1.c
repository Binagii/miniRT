/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vector_1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:25:39 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/09 21:22:04 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_miniRT.h"

t_vec   ft_normalized_vector(t_vec v)
{
    double  length;
    length = ft_length_vector(v);
    if (length == 0)
        return (v);
    return (ft_vector(v.x / length, v.y / length, v.z / length));
}

double  ft_dot_product(t_vec a, t_vec b)
{
    return (a.x * b.x + a.y * b.y + a.z * b.z);
}

t_vec   ft_cross_vector(t_vec a, t_vec b)
{
    return (ft_vector(a.y * b.z - a.z * b.y,
                    a.z * b.x - a.x * b.z,
                    a.x * b.y - a.y * b.x));
}