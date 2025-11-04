#include "ctypes.h"

void	ft_tolower(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (ft_char_is_upper(str[i]))
			str[i] += 32;
		i++;
	}
}