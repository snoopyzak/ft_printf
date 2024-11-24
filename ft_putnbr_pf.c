/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <zaakrab@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 12:03:14 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/24 12:03:15 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_pf(int nb, size_t *counter)
{
	int long	n;

	n = nb;
	if (n < 0)
	{
		ft_putchar_pf('-', counter);
		n = -n;
	}
	if (n > 9)
		ft_putnbr_pf((n / 10), counter);
	ft_putchar_pf(('0' + n % 10), counter);
}
