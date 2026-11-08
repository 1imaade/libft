#include <stdio.h>
#include "libft.h"

int main(void)
{
	printf("%d\n", ft_atoi("0"));
	printf("%d\n", ft_atoi("123"));
	printf("%d\n", ft_atoi("-123"));
	printf("%d\n", ft_atoi("2147483647"));
	printf("%d\n", ft_atoi("-2147483648"));

	printf("real one \n");
	printf("%d\n", atoi("0"));
	printf("%d\n", atoi("123"));
	printf("%d\n", atoi("-123"));
	printf("%d\n", atoi("2147483647"));
	printf("%d\n", atoi("-2147483648"));
}
// 00000000 00000000 00000101 00111001