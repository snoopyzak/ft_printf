#include "ft_printf.h"

void	ft_putptr_pf(void *ptr, size_t *counter)
{
	if ((unsigned long long)ptr == 0)
	{
		ft_putstr_pf("(nil)", counter);
		return ;
	}
	ft_putstr_pf("0x", counter);
	ft_puthex_mini_pf((unsigned long long)ptr, counter);
}
