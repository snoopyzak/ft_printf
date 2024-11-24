/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuint_pf.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <zaakrab@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 12:03:26 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/24 12:03:27 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putuint_pf(unsigned int nb, size_t *counter)
{
	if (nb > 9)
		ft_putnbr_pf((nb / 10), counter);
	ft_putchar_pf(('0' + nb % 10), counter);
}
