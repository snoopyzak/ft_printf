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
