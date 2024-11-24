/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_mini_pf.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <zaakrab@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 12:03:12 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/24 12:03:12 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex_mini_pf(unsigned long long nb, size_t *counter)
{
	if (nb >= 16)
		ft_puthex_mini_pf((nb / 16), counter);
	ft_putchar_pf((HEXMINI[nb % 16]), counter);
}
