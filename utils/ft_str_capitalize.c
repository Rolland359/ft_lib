#include "lib.h"

char    *ft_strcapitalize(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		if (i == 0 & ft_char_is_lower(str[i]))
			str[i] = str[i] - 32;
		else if (ft_char_is_upper(str[i]) && !ft_str_is_punctuation(str[i-1]))
			str[i] = str[i] + 32;
		else if (ft_char_is_lower(str[i]))
		{
			if (ft_str_is_punctuation(str[i-1]))
				str[i] = str[i] - 32;
		}

		i++;
    }
        return (str);
}
