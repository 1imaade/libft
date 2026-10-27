#include "libft.h"

int ft_atoi(const char *nptr)
{
    char number;
    int result;
    int sign;
    int i;

    sign = 1;
    i = 0;
    while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13)) 
        i++;
    if (nptr[i] == '-' || nptr[i] == '+')
    {
        if (nptr[i] == '-')
            sign *= -1;
        i++;
    }
    result = 0;
    while (ft_isdigit(nptr[i]) == 1)
    {
        number = nptr[i];
        result = result * 10 + number - '0';
        i++;
    }
    return (result * sign);
}


// handel the overflow in your function 