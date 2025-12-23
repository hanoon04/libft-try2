/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hal-tawa <hal-tawa@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 21:36:47 by hal-tawa          #+#    #+#             */
/*   Updated: 2025/12/09 21:36:47 by hal-tawa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_intlen(int n)
{
	int	i;

	i = 0;
	if (n == 0)
		i = 1;
	if (n < 0)
		i++;
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	long	nb;
	int		len;
	char	*new;

	nb = n;
	len = ft_intlen(n);
	new = malloc(len + 1);
	if (!new)
		return (NULL);
	new[len] = '\0';
	len--;
	if (nb == 0)
		new[0] = '0';
	if (nb < 0)
	{
		new[0] = '-';
		nb = -nb;
	}
	while (nb != 0)
	{
		new[len] = (nb % 10) + '0';
		nb = nb / 10;
		len--;
	}
	return (new);
}
