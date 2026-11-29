#include "ft_printf.h"


int	display_and_count_string(va_list args)
{
	char	*arg;

	arg = va_arg(args, char*);
	if (!arg)
	{
		char *null_str = ft_strdup("(null)");
		put_str(null_str);
		return ft_strlen(null_str);
	}
	put_str(arg);
	return ft_strlen(arg);
}

int	display_and_count_carac(va_list args)
{
	int	arg;

	arg = va_arg(args, int);
	write(1, &arg, 1);
	return 1;
}

int	display_and_count_pointer(va_list args)
{
	long	arg;
	char	*dest;

	arg = va_arg(args, long);
	if (arg == 0)
	{
		dest = ft_strdup("(nil)");
		put_str(dest);
		return ft_strlen(dest);
	}
	char *hex = get_hexa_value(arg);
	int size = ft_strlen(hex);
	char *dest = malloc((size + 3) * sizeof(char));
	if (!dest)
		return (0);
	dest[0] = '0';
	dest[1] = 'x';
	dest[2] = '\0';
	ft_strlcat(dest, hex, size + 3);
	put_str(dest);
	return ft_strlen(dest);
}
