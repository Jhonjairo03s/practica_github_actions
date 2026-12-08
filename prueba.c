#include <unistd.h>

static size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (*str != '\0')
	{
		len++;
		str++;
	}
	return (len);
}

int	main(void)
{
	const char	*msg;

	msg = "Hola Mundo\n";
	write(STDOUT_FILENO, msg, ft_strlen(msg));
	return (0);
}
