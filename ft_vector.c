/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vector.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:32:00 by tkyaw             #+#    #+#             */
/*   Updated: 2026/12/08 19:43:41 by tkyaw            ###   ########.fr       */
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

t_vec   ft_sub_vector(t_vec b, t_vec a)
{
    return (ft_vector(a.x - b.x, a.y - b.y, a.z - b.z));
}