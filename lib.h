#ifndef LIB_H
# define LIB_H

#include <unistd.h>
int ft_char_is_lower(char c);
void	ft_putchar(char c);
int ft_char_is_upper(char c);
int ft_str_is_punctuation(char c);
char    *ft_strcapitalize(char *str);
void	ft_putstr(char *str);
int	ft_strlen(char *str);
# define ABS(n) ((n * (n > 0)) - (n * (n < 0)))

#endif