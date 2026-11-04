#include "libft.h"

void    ft_putnbr_fd(int n, int fd)
{
    long int nb;
    char number;
    
    nb = n;
    if (nb == 0)
    {
        ft_putchar_fd('0', fd);
        return;
    }
    if (nb < 0)
    {
        nb = -nb;
        ft_putchar_fd('-', fd);
    }
    if (nb / 10 > 0)
    {
        ft_putnbr_fd(nb / 10, fd);
    }
    number = nb % 10 + '0';
    ft_putchar_fd(number, fd);
}