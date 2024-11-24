/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <zaakrab@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 12:03:21 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/24 12:03:21 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr_pf(char *str, size_t *counter)
{
	if (str == NULL)
	{
		write(1, "(null)", 6);
		*counter += 6;
		return ;
	}
	while (*str)
	{
		ft_putchar_pf(*str, counter);
		str++;
	}
}
