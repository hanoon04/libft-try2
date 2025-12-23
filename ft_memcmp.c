/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hal-tawa <hal-tawa@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 14:53:09 by hal-tawa          #+#    #+#             */
/*   Updated: 2025/12/08 14:53:09 by hal-tawa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	i;
	int		res;

	i = 0;
	if (n == 0)
		return (0);
	while (1)
	{
		res = ((unsigned char *)s1)[i] - ((unsigned char *)s2)[i];
		if (i == n - 1)
			break ;
		if (res > 0 || res < 0)
			break ;
		i++;
	}
	return (res);
}
