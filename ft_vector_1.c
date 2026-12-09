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