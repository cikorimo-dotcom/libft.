/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cromanie <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 10:03:26 by cromanie          #+#    #+#             */
/*   Updated: 2026/06/09 10:03:31 by cromanie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count_digits(long nb)
{
	int	count;

	count = 1;
	while (nb >= 10)
	{
		nb /= 10;
		count++;
	}
	return (count);
}

static char	*alloc_str(long nb, int neg)
{
	int		len;
	char	*str;

	len = count_digits(nb) + neg;
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (neg)
		str[0] = '-';
	return (str);
}

char	*ft_itoa(int n)
{
	long	nb;
	int		neg;
	char	*str;
	int		i;

	if (n == 0)
		return (ft_strdup("0"));
	nb = n;
	neg = (nb < 0);
	if (neg)
		nb = -nb;
	str = alloc_str(nb, neg);
	if (!str)
		return (NULL);
	i = count_digits(nb) + neg;
	while (nb > 0)
	{
		str[--i] = (nb % 10) + '0';
		nb /= 10;
	}
	return (str);
}
