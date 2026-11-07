#include <stdio.h>
#include "libft.h"

int main(void)
{
    int number;

    ft_memset(&number, 0, sizeof(number));
    ((unsigned char *)&number)[0] = 0x39;
    ((unsigned char *)&number)[1] = 0x05;

    printf("%d", number);
}