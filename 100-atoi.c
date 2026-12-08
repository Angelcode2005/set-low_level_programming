#include "main.h"

int _atoi(char *s)
{
	int i = 0;
	int sign = 1;
	unsigned int result = 0;

	while (s[i] == ' ' || (s[i] >= 9 && s[i] <= 13))
		i++;

	while (s[i] == '+' || s[i] == '-')
	{
		if (s[i] == '-')
			sign *= -1;
		i++;
	}

	while (_isdigit(s[i]))
	{
		result = result * 10 + (s[i] - '0');
		i++;
	}

	return (sign * result);
}
